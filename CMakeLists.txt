cmake_minimum_required(VERSION 3.16)
project(devices_zigbee LANGUAGES CXX)
add_library(devices_zigbee INTERFACE)
target_include_directories(devices_zigbee INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/include)
target_compile_features(devices_zigbee INTERFACE cxx_std_17)
if(CMAKE_SOURCE_DIR STREQUAL PROJECT_SOURCE_DIR)
    enable_testing()
    add_executable(test_zigbee tests/test.cpp)
    target_link_libraries(test_zigbee PRIVATE devices_zigbee)
    add_test(NAME zigbee COMMAND test_zigbee)
endif()

if(CMAKE_SOURCE_DIR STREQUAL PROJECT_SOURCE_DIR)
    find_package(Python3 3.11 REQUIRED COMPONENTS Interpreter)
    set(DEVICE_SAMPLE "" CACHE STRING "Build one sample by ID, or all if empty")
    set(generated "${CMAKE_CURRENT_BINARY_DIR}/samples")
    file(GLOB_RECURSE sample_inputs CONFIGURE_DEPENDS samples/*)
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS ${sample_inputs}
                 "${CMAKE_CURRENT_SOURCE_DIR}/tools/samples.py")
    execute_process(COMMAND "${Python3_EXECUTABLE}" -B tools/samples.py "${generated}" "--only=${DEVICE_SAMPLE}"
                    WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}" RESULT_VARIABLE result)
    if(NOT result EQUAL 0)
        message(FATAL_ERROR "Invalid device sample")
    endif()
    file(STRINGS "${generated}/sources.txt" sample_sources)
    add_library(samples_zigbee STATIC "${generated}/Registry.cpp" ${sample_sources})
    target_link_libraries(samples_zigbee PUBLIC devices_zigbee)
    add_executable(replay "${generated}/Replay.cpp")
    target_link_libraries(replay PRIVATE samples_zigbee)
    add_test(NAME replay COMMAND replay)
endif()

option(BUILD_ZIGBEE_ADAPTERS "Build the product adapter library" ON)
if(BUILD_ZIGBEE_ADAPTERS)
    find_package(Python3 3.11 REQUIRED COMPONENTS Interpreter)
    set(ZIGBEE_PROFILE "" CACHE STRING "Compile one product ID, or all if empty")
    set(registry "${CMAKE_CURRENT_BINARY_DIR}/Profiles.inc")
    # Invalidate Makefile builds when switching the selected adapter or removing a file.

    file(GLOB profiles CONFIGURE_DEPENDS devices/*/*.cpp)
    file(GENERATE OUTPUT "${CMAKE_CURRENT_BINARY_DIR}/profile-inputs.txt" CONTENT "${ZIGBEE_PROFILE}\n${profiles}\n")
    set(matches "${CMAKE_CURRENT_BINARY_DIR}/RadioMatches.inc")
    add_custom_command(OUTPUT "${CMAKE_CURRENT_BINARY_DIR}/ProductKeys.inc" "${matches}"
        COMMAND "${Python3_EXECUTABLE}" -B "${CMAKE_CURRENT_SOURCE_DIR}/tools/index.py"
                "${CMAKE_CURRENT_BINARY_DIR}/ProductKeys.inc" --matches "${matches}" "--only=${ZIGBEE_PROFILE}"
        DEPENDS "${CMAKE_CURRENT_BINARY_DIR}/profile-inputs.txt" ${profiles} tools/find.py tools/points.py tools/expose.py tools/zcl.py include/ZigbeeZcl.h tools/index.py catalog/details.json catalog/candidates.json
        VERBATIM)
    add_custom_target(zigbee_index DEPENDS "${CMAKE_CURRENT_BINARY_DIR}/ProductKeys.inc" "${matches}")
    add_dependencies(devices_zigbee zigbee_index)
    target_compile_definitions(devices_zigbee INTERFACE ZIGBEE_GENERATED_KEYS)
    target_include_directories(devices_zigbee INTERFACE "${CMAKE_CURRENT_BINARY_DIR}")
    add_custom_command(OUTPUT "${registry}"
        COMMAND "${Python3_EXECUTABLE}" -B "${CMAKE_CURRENT_SOURCE_DIR}/tools/profiles.py"
                "${registry}" "--only=${ZIGBEE_PROFILE}"
        DEPENDS "${CMAKE_CURRENT_BINARY_DIR}/profile-inputs.txt" ${profiles} tools/find.py tools/points.py tools/expose.py tools/zcl.py include/ZigbeeZcl.h tools/profiles.py tools/operations.py catalog/details.json
        VERBATIM)
    set(display "${CMAKE_CURRENT_BINARY_DIR}/Display.json")
    add_custom_command(OUTPUT "${display}"
        COMMAND "${Python3_EXECUTABLE}" -B "${CMAKE_CURRENT_SOURCE_DIR}/tools/display.py"
                "${display}" "--only=${ZIGBEE_PROFILE}"
        DEPENDS "${CMAKE_CURRENT_BINARY_DIR}/profile-inputs.txt" ${profiles} tools/find.py tools/points.py tools/expose.py tools/zcl.py
                include/ZigbeeZcl.h tools/display.py tools/operations.py catalog/details.json
        VERBATIM)
    add_custom_target(zigbee_display ALL DEPENDS "${display}")
    add_library(zigbee_adapters STATIC src/ZigbeeAdapter.cpp "${registry}")
    target_include_directories(zigbee_adapters PRIVATE "${CMAKE_CURRENT_BINARY_DIR}" "${CMAKE_CURRENT_SOURCE_DIR}")
    target_link_libraries(zigbee_adapters PUBLIC devices_zigbee)
    if(CMAKE_SOURCE_DIR STREQUAL PROJECT_SOURCE_DIR)
        add_executable(test_setup tests/Setup.cpp)
        target_link_libraries(test_setup PRIVATE zigbee_adapters)
        add_test(NAME setup COMMAND test_setup)
        add_test(NAME operation_rules COMMAND "${Python3_EXECUTABLE}" -B "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_operations.py")
        add_test(NAME display COMMAND "${Python3_EXECUTABLE}" -B "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_display.py")
        add_executable(test_profiles tests/profiles.cpp)
        target_link_libraries(test_profiles PRIVATE zigbee_adapters)
        add_test(NAME profiles COMMAND "${Python3_EXECUTABLE}" -B
                 "${CMAKE_CURRENT_SOURCE_DIR}/tests/replay.py" "$<TARGET_FILE:test_profiles>" "${ZIGBEE_PROFILE}")
    endif()
endif()

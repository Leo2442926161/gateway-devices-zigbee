# Synthetic temperature fixture

Include `DeviceSamples.h` and call `zigbee_samples::Decode("example.temperature", frame)`. The result is an optional integer in hundredths of a degree Celsius. An empty result means no reading.

For this synthetic sample, first extract the temperature value from cluster 0x0402, attribute 0, type 0x29. Pass exactly two little-endian bytes. The bytes 83 FF give -125. Reject 00 80 and incomplete input. The product adapter API is documented separately in docs/adapters.md.

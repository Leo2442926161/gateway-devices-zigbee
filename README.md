# Zigbee 设备目录与解析样例

按厂商与型号查询候选记录。目录包含 4,816 条产品定义、1,325 个别名、1,191 条签名和 8,421 个去重查询键。记录之间存在重叠。来源与许可见 NOTICE。

```bash
python3 tools/find.py HEIMAN DoorSensor-N
python3 tools/find.py _TZ3000_3zofvcaa TS011F
```

catalog/candidates.json 的 entries 包含 product 和 signature 两类记录。matches 保存识别条件，aliases 提供额外匹配项。conditional 表示能力或匹配依赖额外逻辑。operations 仅描述转换种类。catalog/identifiers.json 收录 Profile 和 Cluster 编号。

在 C 或 C++ 中包含 ZigbeeCatalog.h 并调用 zigbeeCandidates(manufacturer, model)。输入须为已校验、以零结尾的字符串。结果位 1 表示产品，位 2 表示签名，0 表示未知。查询区分大小写，同时返回精确厂商和通配条目。更新后运行 python3 tools/index.py 和 python3 tests/catalog.py。

查询只比较型号和厂商。请另行核对端点、固件、输入 Cluster 和扩展条件。目录不包含动态过滤器或完整设备行为，不能根据候选结果直接控制设备或触发告警。

## 本地开发

准备 CMake 3.16+、Python 3.11+ 和 C++17 编译器。以下操作仅使用合成样本。

```bash
cmake -S . -B build/all
cmake --build build/all
(cd build/all && ctest --output-on-failure)
python3 -B tests/test_samples.py
python3 -B tools/watch.py example.temperature
```

最后一条命令在保存后自动重新编译选中的样例并回放测试，按 Ctrl+C 停止。省略 ID 可验证全部样例。一次性单例构建可在配置时加 -DDEVICE_SAMPLE=example.temperature。引入头文件接口目标 devices_zigbee 时无需运行样例工具。

从 [温度样例](devices/example/temperature/README.md) 开始。另见[贡献指南](CONTRIBUTING.md)和[检查与发布](docs/github.md)。

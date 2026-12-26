# Zigbee 公开设备目录

从公开发行包生成可查询的候选目录。适合 Linux Host、设备访谈和适配开发。运行 C 接口不需要 Python、Node.js、Home Assistant 或 MQTT。

| 数据源 | 本次快照 | 可查询内容 |
| --- | --- | --- |
| zigbee-herdsman-converters 26.146.0 | 4816 条定义，1325 个额外白标条目 | 型号、厂商、指纹、能力、读写标记、范围和单位 |
| zha-quirks 2.5.1 + zha 2.5.2 | 427 个旧版处理类，764 条新版注册项 | 型号组合、旧端点签名、新版匹配条件摘要、转换类型及 Green Power 条目 |
| zigpy 2.5.2 | 55 个 HA、13 个 ZLL 类型，130 个 Cluster | 通用类型和 Cluster 标识 |

这些统计互有重叠。ZHA 还可按标准 Cluster 识别没有专用 Quirk 的设备，无法给出固定的全部商品型号数。数据出处和许可见 NOTICE。

## 查询和接入

```bash
python3 tools/find.py HEIMAN DoorSensor-N
python3 tools/find.py eWeLink SNZB-02
```

C 或 C++ 包含 `ZigbeeCatalog.h`，调用 `zigbeeCandidates(manufacturer, model)`。返回值是来源位图，1 表示 Z2M，2 表示 ZHA，3 表示同时命中，0 表示无候选。查找区分大小写，精确厂商条目与不限厂商的条目取并集。索引有 8421 个去重键，包含 7 个超出常见 Basic 字符串长度的键。输入前应先校验设备字符串长度和终止符。

命中只能用于筛选候选。匹配时还需要比对实际端点、Cluster、固件、厂商扩展和设备响应。不要单凭此结果执行控制、解锁或安全告警。JSON 保留了没有型号键的定义和动态规则标记。281 条动态定义使用模拟设备生成能力快照，32 条定义没有可枚举的能力。未执行具体设备的 configure、转换函数、Quirk 过滤器或自定义状态机。型号目录不等于所有设备已可读写。

## 重建快照

在独立环境运行。已验证 Node.js 24、Python 3.14 和 Linux。仅使用公开包，禁止加载本地设备配置和自定义插件。

```bash
npm ci --ignore-scripts
npm run generate
python3 -m venv .venv
.venv/bin/python -m pip install -r requirements.txt
.venv/bin/python -I tools/zha.py
python3 tools/index.py
git diff --stat
```

更新时一并审核版本、锁文件、生成物统计和许可证。缺少模型 ID 的条目需要查看 catalog 的原始匹配条件。候选索引只使用可转成字符串键的条目。跨平台项目可以只带 include 和所需许可证。

## 编译与测试

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
python3 tests/catalog.py
```

需要 CMake 3.16 及 C++17 编译器。使用 CMake 3.16 时可在 build 目录执行 ctest。作为子项目接入时链接接口目标 devices_zigbee。测试使用公开或合成样本。提交规则见 [贡献指南](CONTRIBUTING.md)。新增代码采用 Apache-2.0。

## GitHub Actions

合并前须通过 `CI gate`。请阅读[仓库保护、检查及发布流程](docs/github.md)。

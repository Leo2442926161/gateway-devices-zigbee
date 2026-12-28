# 提交设备样例

1. 复制 devices/example/temperature 到 devices/<厂商>/<型号>。两个目录名均使用小写英文字母开头，后续允许小写字母、数字、下划线，各不超过 40 个字符。使用合法的 C++ 命名空间名称。
2. 在 device.json 中使用“厂商.型号”作为 id，protocol 为 zigbee，schema 为 1，mode 为 sample。支持 temperature 配 centi_celsius（−27315 至 32767），humidity 配 centi_percent（0 至 10000）。
3. 在 decoder.cpp 中使用 zigbee_samples::<厂商>::<型号> 命名空间实现 Decode。输入为字节序列，返回整数或 std::nullopt。解析过程不访问外部资源。不要在样例中保存状态或提交二进制文件。
4. tests.json 使用 hex 和 expected。提供正常读数、空帧及至少一个非空反例，拒绝时使用 null。补充边界、截断、错误类型等测试。README.md 写明格式、字节序、单位、来源、许可和验证范围。
5. 按首页完成测试。提交前将本次文件暂存，运行 python3 -I .github/package.py --staged 并人工核对 git diff --cached。每次 PR 聚焦一个设备族，说明与相近型号的区别。

只提交可公开的原创材料或获授权的公开数据。仅使用合成样本。禁止提交个人信息、现场记录、实际地址、凭据、本地路径、内部文档或私有依赖。自动检查只能识别部分模式。提交前也要检查作者信息、提交说明和历史。公开 PR 与日志可能被下载。

请阅读[合并与发布规则](docs/github.md)。

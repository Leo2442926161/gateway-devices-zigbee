# GitHub 合并检查与发布

## 首次开放前

1. 创建空仓库，仅推送本库已审查的 main。先核对全部提交、作者邮箱、许可证及文件内容。公开 Git 历史和 Actions 日志也能被下载。请勿把生产凭据、真实抓包、用户地址、内部源码或私有依赖写入提交、日志和工单。
2. 在 Settings → Actions 允许 GitHub 官方 Actions，默认令牌选只读，对外部贡献者运行工作流启用审批。只用 GitHub 托管的临时机器。不要给本库接入生产网络、自托管 runner 或产品凭据。启用可用的 Secret scanning 和 Push protection。
3. 首次 main 检查完成后，在 Rulesets 保护 main，要求通过 PR、至少一名维护者复核、更新后重新批准，添加必需检查 `CI gate`，来源选 GitHub Actions。禁止强推和删除。工作流、打包规则和依赖变动必须逐行审查。配置真实维护团队的 CODEOWNERS 后启用所有者审批。
4. 在标签规则中限制 `v*` 的创建者为发布维护者，禁止更新及删除。预先创建名为 `release` 的 Environment，只允许受保护的版本标签部署，设置人工审批和禁止自审。务必在推标签前核对这些设置，工作流无法自行启用仓库保护。
5. 在 Actions 手动运行 CD 演练并下载 release-source，检查校验和及文件列表。手动运行不会创建 Release。Dependabot 每周提交依赖更新建议，按普通 PR 审查。

## 提交及验证

PR、合并队列和 main 推送都会运行 CI。GCC 与 Clang 分别运行 CTest、AddressSanitizer 和 UndefinedBehaviorSanitizer。每次都会检查 HEAD 的文件类型、路径及部分凭据标记，打包后解压独立编译测试。检查范围有限，人工审查仍需确认数据来源、授权和脱敏情况。模拟测试通过不代表实机认证。
另用 Node.js 24 和 Python 3.14 重建 Z2M、ZHA 与索引并运行目录测试。修改上游版本时须同步更新依赖锁、生成结果、授权和测试。
在干净的临时克隆中复现打包，输出来自已提交的 HEAD。未提交的修改不会进入 ZIP。

```bash
python3 -B .github/test_package.py
python3 -I .github/package.py
sha256sum -c SHA256SUMS
unzip -l devices-*.zip
```

新增路径或文件类型需同步更新 .github/package.py 和拒绝样例。发布 ZIP 包含源码、测试、文档、适用许可和目录文件，排除 Git 历史、自动化配置、构建产物及依赖安装目录。机器校验不替代设备级故障隔离。下游必须独立审核，按设备限制解码权限、执行时间及资源，避免将贡献代码直接加载到关键进程。

## 版本发布

维护者从已合并、复核的 main 提交创建并推送稳定标签，例如 `v1.2.3`。CD 校验版本格式和 main 历史，重跑同一套 CI。通过后，独立任务在 release 环境获准后才取得写权限。它仅下载本次构建的 ZIP 与 SHA256SUMS，复核校验和及标签指向，创建 GitHub Release 草稿。此任务不检出源码、不运行贡献者脚本。

核对版本说明、授权文件、测试范围、附件及标签对应的完整提交 ID 后由维护者手动公开。失败时先查 Actions 日志和已有草稿，修复走新 PR 和新版本。不要移动已发布标签。下游可回退到上次审核的提交。此流程不会自动部署设备或更新任何下游仓库。

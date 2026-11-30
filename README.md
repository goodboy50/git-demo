# git-demo

这是我用 Git 管理的第一个仓库，用来验证本地版本控制与 GitHub 推送链路。

## 环境

- Git for Windows 2.56.0
- 提交身份：`goodboy50 <1690763708@qq.com>`
- 认证方式：SSH（ed25519 密钥）

## 常用命令

```bash
git status              # 查看工作区状态
git add .               # 暂存所有改动
git commit -m "说明"     # 提交到本地历史
git push                # 推送到 GitHub
git pull                # 拉取远端更新
git log --oneline -5    # 查看最近 5 条提交
```

## 文件说明

| 文件 | 用途 |
| --- | --- |
| `hello.py` | 演示脚本 |
| `.gitignore` | 忽略规则模板 |

> 本简体中文版由 AI 生成。[英文原文](README.md)；如有出入，以英文原文为准。

# 密钥轮换

## downloads-hostgator.mixxx.org

SSH 访问使用保存在 `build/certificates/downloads-hostgator.mixxx.org.key` 的 RSA 密钥。

轮换时，请生成一把新的 RSA 密钥并设置强密码（例如随机生成的 32 个字符）。

    ssh-keygen -t rsa -b 4096 -f downloads-hostgator.mixxx.org.key

将**公钥**复制到 `$HOME/.ssh/authorized_keys`，替换旧文件，以撤销当前密钥的访问权限。

用 `travis encrypt` 加密密码，并更新 `.travis.yml`。

    travis encrypt DOWNLOADS_HOSTGATOR_DOT_MIXXX_DOT_ORG_KEY_PASSWORD=hunter2 -r mixxxdj/mixxx

> 本简体中文版由 AI 生成。[英文原文](README.md)；如有出入，以英文原文为准。

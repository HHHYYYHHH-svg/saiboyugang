#pragma once

// 将本文件复制为 firmware/secrets.h 后填入真实信息。
// firmware/secrets.h 已被 .gitignore 忽略，不会进入 Git 存档或上传远程仓库。

// 默认 STA 模式优先尝试连接的局域网 Wi-Fi（留空则直接等待网页配网）
#define DEFAULT_STA_SSID ""
#define DEFAULT_STA_PASS ""

// 兜底 AP 热点名称与密码（密码留空表示开放热点，方便手机秒连弹强制门户）
#define DEFAULT_AP_SSID  "CyberTank-S3"
#define DEFAULT_AP_PASS  ""

# ESP32-S3 Arduino 固件区（`firmware/`）

本目录用于存放 Arduino 固件源码与硬件配置：
- `config_pins.h`：集中管理屏幕 SPI 引脚、MPU6050 I2C 引脚与光学镜像方向（待实物参数确认后填写）
- `secrets.example.h`：Wi-Fi 配置模板；本机使用时复制为 `secrets.h`（已被 `.gitignore` 忽略，严禁提交）
- `web_assets.h`：后续由 `web/` 打包脚本自动生成，不手动维护两份网页代码

日常开发请在独立工作树 `worktrees/fw`（分支 `feat/esp32-firmware`）中进行，验收通过后再合并回主干 `main`。

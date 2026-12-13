#pragma once

// ============================================================================
// CyberTank-S3 硬件引脚与驱动参数占位文件
// 注意：动手修改本文件前，必须先核实 ESP32-S3 实物板型与 1.54 寸屏背面丝印，
//       严禁盲猜引脚编号或 7 针（无 CS）/ 8 针（带 CS）类型。
// ============================================================================

// --- 1.54 寸 IPS 屏（主流 ST7789 240x240 SPI）---
// #define TFT_WIDTH   240
// #define TFT_HEIGHT  240
// #define TFT_HAS_CS  1    // 8 针带 CS 填 1；7 针无 CS 填 0（且需 SPI Mode 3）
// #define TFT_MOSI    -1   // 待实物核实
// #define TFT_SCLK    -1   // 待实物核实
// #define TFT_CS      -1   // 待实物核实（无 CS 屏填 -1）
// #define TFT_DC      -1   // 待实物核实
// #define TFT_RST     -1   // 待实物核实
// #define TFT_BLK     -1   // 待实物核实（背光控制）

// --- 30mm 分光棱镜单次反射镜像校正 ---
// #define PRISM_MIRROR_X  1
// #define PRISM_MIRROR_Y  0

// --- MPU6050 六轴 IMU（I2C）---
// #define IMU_SDA     -1   // 待实物核实
// #define IMU_SCL     -1   // 待实物核实
// #define IMU_ADDR    0x68

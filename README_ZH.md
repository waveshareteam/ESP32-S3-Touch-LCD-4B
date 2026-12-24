<div align="center">
  <h1>ESP32-S3-Touch-LCD-4B</h1>
  <p><strong>ESP32-S3 4 英寸 480 × 480 RGB 触摸屏开发板</strong></p>
  <p><a href="README.md">English</a> | <strong>简体中文</strong></p>
  <p>
    <a href="https://github.com/waveshareteam/ESP32-S3-Touch-LCD-4B/actions/workflows/build.yml"><img alt="构建" src="https://github.com/waveshareteam/ESP32-S3-Touch-LCD-4B/actions/workflows/build.yml/badge.svg"></a>
    <a href="https://github.com/waveshareteam/ESP32-S3-Touch-LCD-4B/releases/latest"><img alt="最新版本" src="https://img.shields.io/github/v/release/waveshareteam/ESP32-S3-Touch-LCD-4B"></a>
    <a href="LICENSE"><img alt="许可证" src="https://img.shields.io/github/license/waveshareteam/ESP32-S3-Touch-LCD-4B"></a>
  </p>
  <p>
    <a href="https://www.waveshare.com/esp32-s3-touch-lcd-4b.htm">🛒 产品</a> &middot;
    <a href="https://github.com/waveshareteam/ESP32-S3-Touch-LCD-4B/releases/latest">📦 固件</a> &middot;
    <a href="examples/esp-idf/">🧩 ESP-IDF</a> &middot;
    <a href="examples/arduino/examples/">🔧 Arduino</a> &middot;
    <a href="https://docs.waveshare.net/ESP32-S3-Touch-LCD-4B/">📖 文档</a>
  </p>
  <p><img src="docs/images/esp32-s3-touch-lcd-4b.jpg" alt="ESP32-S3-Touch-LCD-4B 开发板" width="500"></p>
</div>

---

## ✨ 概述

这块开发板适用于 86 盒智能控制面板，集成触摸屏、麦克风、扬声器接口和电池管理功能。可以从显示与触摸示例入手，再尝试运动感应、时钟、音频和电源监测。

| 功能 | 器件或接口 |
| --- | --- |
| 模组 | ESP32-S3-WROOM-1-N16R8，支持 Wi-Fi 和低功耗蓝牙 |
| 存储器 | 16 MB Flash 和 8 MB PSRAM |
| 显示 | 4 英寸 480 × 480 IPS LCD，ST7701，RGB 接口 |
| 触摸 | GT911，五点电容触摸，I²C 接口 |
| 电源与扩展 | AXP2101、USB-C、电池接口和 TCA9554 I/O 扩展器 |
| 音频 | ES7210 麦克风 ADC、ES8311 编解码器和 8 Ω / 2 W 扬声器接口 |
| 运动与计时 | QMI8658 六轴惯性传感器和 PCF85063 实时时钟 |
| ESP-IDF 板级支持 | [`waveshare/waveshare_boards` 0.4.1](https://components.espressif.com/components/waveshare/waveshare_boards/versions/0.4.1) · `esp32_s3_touch_lcd_4b` |

## 📦 快速开始

1. 在[最新版本](https://github.com/waveshareteam/ESP32-S3-Touch-LCD-4B/releases/latest)中选择与示例对应的 `*-combined.zip`。若尚无固件包，请按下方示例的说明从源码构建。
2. 解压文件，运行 `python -m pip install esptool` 安装烧录工具。
3. 用 USB 数据线连接开发板，将 `<PORT>` 替换为对应串口。
4. Windows 运行 `flash_combined.bat <PORT>`，Linux 运行 `./flash_combined.sh <PORT>`。若开发板未自动重启，请按复位键。

要恢复出厂演示和小智 AI，请在 [firmware](firmware/) 目录下载文件名带 `FactoryOnly` 的文件，按目录内的说明烧录。

## 🧪 示例

### ESP-IDF

| 示例 | 主要功能 |
| --- | --- |
| [01_AXP2101](examples/esp-idf/01_AXP2101/README_ZH.md) | 查看电源轨和充电状态 |
| [02_lvgl_demo_v9](examples/esp-idf/02_lvgl_demo_v9/README_ZH.md) | 触摸操作 LVGL 9 控件 |
| [03_esp-brookesia](examples/esp-idf/03_esp-brookesia/README_ZH.md) | 体验 ESP-Brookesia 桌面、计算器、画板和音乐播放器 |
| [04_Immersive_block](examples/esp-idf/04_Immersive_block/README_ZH.md) | 倾斜开发板控制彩色图形 |
| [05_Spec_Analyzer](examples/esp-idf/05_Spec_Analyzer/README_ZH.md) | 实时显示麦克风频谱 |

### Arduino

| 示例 | 主要功能 |
| --- | --- |
| [01_HelloWorld](examples/arduino/examples/01_HelloWorld/README_ZH.md) | 绘制变换位置和颜色的文字 |
| [02_GFX_AsciiTable](examples/arduino/examples/02_GFX_AsciiTable/README_ZH.md) | 绘制字符表 |
| [03_LVGL_PCF85063_simpleTime](examples/arduino/examples/03_LVGL_PCF85063_simpleTime/README_ZH.md) | 读取 PCF85063 时钟 |
| [04_LVGL_QMI8658_ui](examples/arduino/examples/04_LVGL_QMI8658_ui/README_ZH.md) | 绘制 QMI8658 加速度曲线 |
| [05_LVGL_AXP2101_ADC_Data](examples/arduino/examples/05_LVGL_AXP2101_ADC_Data/README_ZH.md) | 监测 AXP2101 电压 |
| [06_LVGL_Arduino_v9](examples/arduino/examples/06_LVGL_Arduino_v9/README_ZH.md) | 体验 LVGL 9 控件和 GT911 触摸 |
| [07_ES8311](examples/arduino/examples/07_ES8311/README_ZH.md) | 用 ES8311 测试扬声器 |
| [08_ES7210](examples/arduino/examples/08_ES7210/README_ZH.md) | 用 ES7210 检测语音活动 |

请配合[随附的 Arduino 库](examples/arduino/libraries/)使用这些草图。

## 🛠️ 开发环境

| 框架 | 版本 | 示例数 |
| --- | --- | ---: |
| ESP-IDF | `v6.1.1` | 5 |
| Arduino-ESP32 | `3.3.11` | 8 |

## 📚 资料

- [原理图](hardware/schematic/)
- [外形尺寸](docs/images/wiki/ESP32-S3-Touch-LCD-4B-details-size.jpg)
- [器件数据手册](docs/datasheets/)
- [产品页](https://www.waveshare.com/esp32-s3-touch-lcd-4b.htm)
- [产品文档](https://docs.waveshare.net/ESP32-S3-Touch-LCD-4B/)

## 🤝 支持

请通过[微雪技术支持](https://docs.waveshare.net/ESP32-S3-Touch-LCD-4B/Technical-Support/)反馈问题，附上板卡修订号、示例路径、框架版本和相关日志。

## 📄 许可证

请参阅 [Apache 2.0 许可证](LICENSE)和[第三方声明](docs/THIRD_PARTY_NOTICES_ZH.md)。

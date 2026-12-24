# ES7210 语音活动检测

[English](README.md) | [简体中文](README_ZH.md)

## 功能

使用 ES7210 以 16 kHz 采集麦克风音频，按 30 毫秒一帧检测语音活动。

## 硬件需求

ESP32-S3-Touch-LCD-4B 开发板和 USB 数据线。

## 怎么运行

安装 Arduino-ESP32 3.3.11，将项目文件夹设为 `examples/arduino/`。选择 **ESP32S3 Dev Module**，按下表设置并上传 `08_ES7210.ino`。

| 工具菜单 | 取值 |
| --- | --- |
| USB CDC On Boot | Enabled |
| Flash Size | 16MB (128Mb) |
| Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
| PSRAM | OPI PSRAM |

## 预期现象

靠近麦克风说话，串口会输出时间戳和 `Speech detected`。

## 常见问题

串口监视器波特率设为 115200，静音时不会输出语音检测提示。

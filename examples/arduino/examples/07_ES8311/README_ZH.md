# ES8311 扬声器测试

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 I²S 向 ES8311 音频编解码器发送 440 Hz 测试音。

## 硬件需求

ESP32-S3-Touch-LCD-4B 开发板和 USB 数据线。如需播放声音，请连接适配的扬声器。

## 怎么运行

安装 Arduino-ESP32 3.3.11，将项目文件夹设为 `examples/arduino/`。选择 **ESP32S3 Dev Module**，按下表设置并上传 `07_ES8311.ino`。

| 工具菜单 | 取值 |
| --- | --- |
| USB CDC On Boot | Enabled |
| Flash Size | 16MB (128Mb) |
| Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
| PSRAM | OPI PSRAM |

## 预期现象

外接扬声器持续发出固定音高的测试音。

## 常见问题

若扬声器无声，请查看串口是否报告 I²S 或 ES8311 初始化失败。

# ASCII 字符表

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 Arduino GFX 绘制字符表。

## 硬件需求

ESP32-S3-Touch-LCD-4B 开发板和 USB 数据线。

## 怎么运行

安装 Arduino-ESP32 3.3.11，将项目文件夹设为 `examples/arduino/`。选择 **ESP32S3 Dev Module**，按下表设置并上传 `02_GFX_AsciiTable.ino`。

| 工具菜单 | 取值 |
| --- | --- |
| USB CDC On Boot | Enabled |
| Flash Size | 16MB (128Mb) |
| Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
| PSRAM | OPI PSRAM |

## 预期现象

黑底上显示白色字符，列标为绿色，行标为蓝色。

## 常见问题

草图仅在初始化时绘制一次，复位后可重新绘制。

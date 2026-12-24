# PCF85063 实时时钟

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 I²C 读取 PCF85063 实时时钟，并用 LVGL 显示时间。

## 硬件需求

ESP32-S3-Touch-LCD-4B 开发板和 USB 数据线。

## 怎么运行

安装 Arduino-ESP32 3.3.11，将项目文件夹设为 `examples/arduino/`。选择 **ESP32S3 Dev Module**，按下表设置并上传 `03_LVGL_PCF85063_simpleTime.ino`。

| 工具菜单 | 取值 |
| --- | --- |
| USB CDC On Boot | Enabled |
| Flash Size | 16MB (128Mb) |
| Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
| PSRAM | OPI PSRAM |

## 预期现象

屏幕上的时间逐秒递增。

## 常见问题

每次重启都会把时钟设为 `2025-07-21 11:09:41`。如需修改起始时间，请调整 `rtc.setDateTime()` 前的变量。

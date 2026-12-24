# AXP2101 电源监测

[English](README.md) | [简体中文](README_ZH.md)

## 功能

使用 XPowersLib 读取 AXP2101 的电压、温度和充电状态。

## 硬件需求

ESP32-S3-Touch-LCD-4B 开发板和 USB 数据线。

## 怎么运行

安装 Arduino-ESP32 3.3.11，将项目文件夹设为 `examples/arduino/`。选择 **ESP32S3 Dev Module**，按下表设置并上传 `05_LVGL_AXP2101_ADC_Data.ino`。

| 工具菜单 | 取值 |
| --- | --- |
| USB CDC On Boot | Enabled |
| Flash Size | 16MB (128Mb) |
| Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
| PSRAM | OPI PSRAM |

## 预期现象

屏幕显示输入电压、系统电压、电池电压和充电状态。

## 常见问题

只有电源管理芯片检测到电池后才会显示剩余电量百分比。

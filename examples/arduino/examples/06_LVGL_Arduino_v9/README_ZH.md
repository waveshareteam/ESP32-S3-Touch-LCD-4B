# LVGL 9 触摸控件

[English](README.md) | [简体中文](README_ZH.md)

## 功能

配合 Arduino GFX 和 GT911 触摸控制器运行 LVGL 控件演示。

## 硬件需求

ESP32-S3-Touch-LCD-4B 开发板和 USB 数据线。

## 怎么运行

安装 Arduino-ESP32 3.3.11，将项目文件夹设为 `examples/arduino/`。选择 **ESP32S3 Dev Module**，按下表设置并上传 `06_LVGL_Arduino_v9.ino`。

| 工具菜单 | 取值 |
| --- | --- |
| USB CDC On Boot | Enabled |
| Flash Size | 16MB (128Mb) |
| Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
| PSRAM | OPI PSRAM |

## 预期现象

轻触和拖动控件，串口会输出触摸坐标。

## 常见问题

若显示缓冲区分配失败，请检查是否已开启 OPI PSRAM。

# 屏幕文字显示

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 Arduino GFX 在 RGB 屏幕上绘制文字。

## 硬件需求

ESP32-S3-Touch-LCD-4B 开发板和 USB 数据线。

## 怎么运行

安装 Arduino-ESP32 3.3.11，将项目文件夹设为 `examples/arduino/`。选择 **ESP32S3 Dev Module**，按下表设置并上传 `01_HelloWorld.ino`。

| 工具菜单 | 取值 |
| --- | --- |
| USB CDC On Boot | Enabled |
| Flash Size | 16MB (128Mb) |
| Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
| PSRAM | OPI PSRAM |

## 预期现象

白底上出现红色的 `Hello World!`，两秒后文字以随机位置、颜色和大小不断出现。

## 常见问题

若屏幕空白，请查看串口是否输出 `gfx->begin() failed!`。

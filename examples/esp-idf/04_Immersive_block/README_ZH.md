# 倾斜控制方块

[English](README.md) | [简体中文](README_ZH.md)

## 功能

用 QMI8658 加速度计控制 LVGL 9.5.0 屏幕上的彩色图形。

## 硬件需求

ESP32-S3-Touch-LCD-4B 开发板和 USB 数据线。

## 怎么运行

激活 ESP-IDF v6.1.1，在本目录执行以下命令。

```bash
idf.py set-target esp32s3 build flash monitor
```

## 预期现象

校准完成后倾斜开发板，彩色图形会随倾斜方向移动。

## 常见问题

启动时请将开发板水平放稳，按 BOOT 键可重新校准。

# LVGL 9 控件

[English](README.md) | [简体中文](README_ZH.md)

## 功能

在 ST7701 RGB 屏幕上运行 LVGL 9.5.0 控件演示，使用 GT911 读取触摸输入。

## 硬件需求

ESP32-S3-Touch-LCD-4B 开发板和 USB 数据线。

## 怎么运行

激活 ESP-IDF v6.1.1，保留同级的 [common](../common/) 目录。在本目录执行以下命令选择 4B 板卡并构建示例。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_s3_touch_lcd_4b
idf.py set-target esp32s3 build flash monitor
```

## 预期现象

轻触标签页可以切换界面，拖动滑块可以调整数值。

## 常见问题

入口调用 `lv_demo_widgets()`，默认不运行性能测试或音乐演示。

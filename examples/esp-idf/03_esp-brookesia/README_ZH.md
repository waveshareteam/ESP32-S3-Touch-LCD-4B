# ESP-Brookesia 手机界面

[English](README.md) | [简体中文](README_ZH.md)

## 功能

在 480 × 480 屏幕上运行手机界面，可打开计算器、画板、音乐播放器、Simple Conf 和 SquareLine 应用。

## 硬件需求

ESP32-S3-Touch-LCD-4B 开发板和 USB 数据线。如需播放声音，请连接适配的扬声器。

## 怎么运行

激活 ESP-IDF v6.1.1，保留同级的 [common](../common/) 目录。在本目录执行以下命令选择 4B 板卡并构建示例。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_s3_touch_lcd_4b
idf.py set-target esp32s3 build flash monitor
```

## 预期现象

轻触图标打开应用，可尝试计算、在画板上划线或从板载文件系统选择曲目。

## 常见问题

请使用完整烧录命令写入 SPIFFS 音乐文件。ESP-Brookesia 0.5.0 需要 LVGL 9.2 系列，请保留清单中的 9.2.2 和配套的 `esp_lvgl_port` 2.9.3。

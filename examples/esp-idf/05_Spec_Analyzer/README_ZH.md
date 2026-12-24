# 麦克风频谱分析

[English](README.md) | [简体中文](README_ZH.md)

## 功能

采集板载麦克风信号，用 ESP-DSP 计算频谱，再通过 LVGL 9.5.0 显示。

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

靠近麦克风说话，屏幕上的频谱条会随声音变化。

## 常见问题

若频谱条不动，请查看串口是否输出 `FFT init failed` 或 `Audio codec init failed`。

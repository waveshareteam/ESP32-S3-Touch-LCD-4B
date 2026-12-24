# 麦克风频谱分析

[English](README.md) | [简体中文](README_ZH.md)

## 功能

采集板载麦克风信号，用 ESP-DSP 计算频谱，再通过 LVGL 9.5.0 显示。

## 硬件需求

ESP32-S3-Touch-LCD-4B 开发板和 USB 数据线。

## 怎么运行

激活 ESP-IDF v6.1.1，在本目录执行以下命令。

```bash
idf.py set-target esp32s3 build flash monitor
```

## 预期现象

靠近麦克风说话，屏幕上的频谱条会随声音变化。

## 常见问题

若频谱条不动，请查看串口是否输出 `FFT init failed` 或 `Audio codec init failed`。

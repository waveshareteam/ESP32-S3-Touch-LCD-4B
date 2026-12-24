# AXP2101 电源轨

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 I²C 轮询 AXP2101，读取各路电源的开关状态和电压。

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

串口显示 `Init PMU SUCCESS!`，并列出电源轨，随后每秒输出温度、充电状态和电压。

## 常见问题

程序轮询地址为 `0x34` 的电源管理芯片，无需单独连接中断线。

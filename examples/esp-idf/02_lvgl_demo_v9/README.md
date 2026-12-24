# LVGL 9 widgets

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Run the LVGL 9.5.0 widgets demo on the ST7701 RGB panel with GT911 touch input.

## Hardware Required

ESP32-S3-Touch-LCD-4B and a USB data cable.

## How to Run

Activate ESP-IDF v6.1.1 and keep the adjacent [common](../common/) directory in place. Run these commands here to select the 4B board and build the example.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_s3_touch_lcd_4b
idf.py set-target esp32s3 build flash monitor
```

## Expected Result

Tap the tabs and drag sliders to change the displayed values.

## Troubleshooting

The entry point calls `lv_demo_widgets()`. The benchmark and music demos are disabled.

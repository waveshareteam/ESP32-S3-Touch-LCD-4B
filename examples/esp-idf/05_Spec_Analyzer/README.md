# Microphone spectrum analyzer

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Sample the onboard microphone, compute the spectrum with ESP-DSP and render it with LVGL 9.5.0.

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

Speak near the microphone and watch the spectrum bars change.

## Troubleshooting

If the bars stay still, check the serial log for `FFT init failed` or `Audio codec init failed`.

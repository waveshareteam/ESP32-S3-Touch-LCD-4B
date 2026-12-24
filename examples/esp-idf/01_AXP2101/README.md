# AXP2101 power rails

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Poll the AXP2101 over I²C to check which power rails are enabled and read their voltages.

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

After `Init PMU SUCCESS!`, the serial monitor lists the rails, then reports temperature, charging status and voltages every second.

## Troubleshooting

The example polls the PMIC at `0x34`. It does not require a dedicated interrupt wire.

# ESP-IDF examples

[English](README.md) | [简体中文](README_ZH.md)

Use ESP-IDF v6.1.1 and `waveshare/waveshare_boards` 0.4.1. Keep the entire `examples/esp-idf/` directory together because all five examples use [common](common/).

Run these commands in an example directory. Board selection applies the project's overrides and generates `components/gen_bmgr_codes/`.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_s3_touch_lcd_4b
idf.py set-target esp32s3 build
```

| Example | Main feature |
| --- | --- |
| [01_AXP2101](01_AXP2101/) | Read power rails and charging status |
| [02_lvgl_demo_v9](02_lvgl_demo_v9/) | Try the LVGL 9 widgets with touch input |
| [03_esp-brookesia](03_esp-brookesia/) | Use the ESP-Brookesia launcher, calculator, drawing pad and music player |
| [04_Immersive_block](04_Immersive_block/) | Tilt the board to move colored shapes |
| [05_Spec_Analyzer](05_Spec_Analyzer/) | Display a live microphone spectrum |

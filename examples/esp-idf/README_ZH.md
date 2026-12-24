# ESP-IDF 示例

[English](README.md) | [简体中文](README_ZH.md)

使用 ESP-IDF v6.1.1 和 `waveshare/waveshare_boards` 0.4.1。请保留完整的 `examples/esp-idf/` 目录，五个示例都依赖 [common](common/) 下的共享配置。

进入示例目录后运行以下命令。选板时会自动应用该示例的配置，并生成 `components/gen_bmgr_codes/`。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_s3_touch_lcd_4b
idf.py set-target esp32s3 build
```

| 示例 | 主要功能 |
| --- | --- |
| [01_AXP2101](01_AXP2101/README_ZH.md) | 查看电源轨和充电状态 |
| [02_lvgl_demo_v9](02_lvgl_demo_v9/README_ZH.md) | 触摸操作 LVGL 9 控件 |
| [03_esp-brookesia](03_esp-brookesia/README_ZH.md) | 体验 ESP-Brookesia 桌面、计算器、画板和音乐播放器 |
| [04_Immersive_block](04_Immersive_block/README_ZH.md) | 倾斜开发板控制彩色图形 |
| [05_Spec_Analyzer](05_Spec_Analyzer/README_ZH.md) | 实时显示麦克风频谱 |

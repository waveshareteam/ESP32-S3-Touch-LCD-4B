<div align="center">
  <h1>ESP32-S3-Touch-LCD-4B</h1>
  <p><strong>ESP32-S3 development board with a 4-inch 480 × 480 RGB touchscreen</strong></p>
  <p><strong>English</strong> | <a href="README_ZH.md">简体中文</a></p>
  <p>
    <a href="https://github.com/waveshareteam/ESP32-S3-Touch-LCD-4B/actions/workflows/build.yml"><img alt="Build" src="https://github.com/waveshareteam/ESP32-S3-Touch-LCD-4B/actions/workflows/build.yml/badge.svg"></a>
    <a href="https://github.com/waveshareteam/ESP32-S3-Touch-LCD-4B/releases/latest"><img alt="Latest Release" src="https://img.shields.io/github/v/release/waveshareteam/ESP32-S3-Touch-LCD-4B"></a>
    <a href="LICENSE"><img alt="License" src="https://img.shields.io/github/license/waveshareteam/ESP32-S3-Touch-LCD-4B"></a>
  </p>
  <p>
    <a href="https://www.waveshare.com/esp32-s3-touch-lcd-4b.htm">🛒 Product</a> &middot;
    <a href="https://github.com/waveshareteam/ESP32-S3-Touch-LCD-4B/releases/latest">📦 Firmware</a> &middot;
    <a href="examples/esp-idf/">🧩 ESP-IDF</a> &middot;
    <a href="examples/arduino/examples/">🔧 Arduino</a> &middot;
    <a href="https://docs.waveshare.com/ESP32-S3-Touch-LCD-4B/">📖 Documentation</a>
  </p>
  <p><img src="docs/images/esp32-s3-touch-lcd-4b.jpg" alt="ESP32-S3-Touch-LCD-4B development board" width="500"></p>
</div>

---

## ✨ Overview

Build a wall-mounted control panel with touch input, microphones, a speaker connector and battery management. The examples cover display and touch, motion sensing, timekeeping, audio and power monitoring.

| Feature | Device or interface |
| --- | --- |
| Module | ESP32-S3-WROOM-1-N16R8, Wi-Fi and Bluetooth LE |
| Memory | 16 MB Flash and 8 MB PSRAM |
| Display | 4-inch 480 × 480 IPS LCD, ST7701, RGB |
| Touch | GT911, five-point capacitive touch, I²C |
| Power and expansion | AXP2101, USB-C, battery connector and TCA9554 I/O expander |
| Audio | ES7210 microphone ADC, ES8311 codec and 8 Ω / 2 W speaker connector |
| Motion and time | QMI8658 six-axis IMU and PCF85063 RTC |
| ESP-IDF board support | [`waveshare/waveshare_boards` 0.4.1](https://components.espressif.com/components/waveshare/waveshare_boards/versions/0.4.1) · `esp32_s3_touch_lcd_4b` |

## 📦 Quick Start

1. Choose a `*-combined.zip` for your example from the [latest release](https://github.com/waveshareteam/ESP32-S3-Touch-LCD-4B/releases/latest). If no package is available, follow the build instructions in the example below.
2. Extract the ZIP and install esptool with `python -m pip install esptool`.
3. Connect the board over USB and replace `<PORT>` with its serial port.
4. Run `flash_combined.bat <PORT>` on Windows or `./flash_combined.sh <PORT>` on Linux. Reset the board if needed.

To restore the factory demo and Xiaozhi AI, download the file marked `FactoryOnly` from [firmware](firmware/) and follow the instructions there.

## 🧪 Examples

### ESP-IDF

| Example | Main feature |
| --- | --- |
| [01_AXP2101](examples/esp-idf/01_AXP2101/) | Read power rails and charging status |
| [02_lvgl_demo_v9](examples/esp-idf/02_lvgl_demo_v9/) | Try the LVGL 9 widgets with touch input |
| [03_esp-brookesia](examples/esp-idf/03_esp-brookesia/) | Use the ESP-Brookesia launcher, calculator, drawing pad and music player |
| [04_Immersive_block](examples/esp-idf/04_Immersive_block/) | Tilt the board to move colored shapes |
| [05_Spec_Analyzer](examples/esp-idf/05_Spec_Analyzer/) | Display a live microphone spectrum |

### Arduino

| Example | Main feature |
| --- | --- |
| [01_HelloWorld](examples/arduino/examples/01_HelloWorld/) | Draw changing text |
| [02_GFX_AsciiTable](examples/arduino/examples/02_GFX_AsciiTable/) | Render a character table |
| [03_LVGL_PCF85063_simpleTime](examples/arduino/examples/03_LVGL_PCF85063_simpleTime/) | Read the PCF85063 clock |
| [04_LVGL_QMI8658_ui](examples/arduino/examples/04_LVGL_QMI8658_ui/) | Plot QMI8658 acceleration |
| [05_LVGL_AXP2101_ADC_Data](examples/arduino/examples/05_LVGL_AXP2101_ADC_Data/) | Monitor AXP2101 voltages |
| [06_LVGL_Arduino_v9](examples/arduino/examples/06_LVGL_Arduino_v9/) | Try the LVGL 9 widgets and GT911 touch |
| [07_ES8311](examples/arduino/examples/07_ES8311/) | Test the speaker with an ES8311 tone |
| [08_ES7210](examples/arduino/examples/08_ES7210/) | Detect speech with the ES7210 |

Use the [bundled Arduino libraries](examples/arduino/libraries/) with these sketches.

## 🛠️ Development Environment

| Framework | Version | Examples |
| --- | --- | ---: |
| ESP-IDF | `v6.1.1` | 5 |
| Arduino-ESP32 | `3.3.11` | 8 |

## 📚 Resources

- [Schematic](hardware/schematic/)
- [Dimensions](docs/images/wiki/ESP32-S3-Touch-LCD-4B-details-size.jpg)
- [Component datasheets](docs/datasheets/)
- [Product page](https://www.waveshare.com/esp32-s3-touch-lcd-4b.htm)
- [Wiki](https://docs.waveshare.com/ESP32-S3-Touch-LCD-4B/)

## 🤝 Support

- [Report an example or repository issue](https://github.com/waveshareteam/ESP32-S3-Touch-LCD-4B/issues/new/choose). Please include the board revision, example path, framework version and relevant logs.
- Contact [Waveshare support](https://service.waveshare.com/) for product or order questions.

## 📄 License

See the [Apache 2.0 license](LICENSE) and [third-party notices](docs/THIRD_PARTY_NOTICES.md).

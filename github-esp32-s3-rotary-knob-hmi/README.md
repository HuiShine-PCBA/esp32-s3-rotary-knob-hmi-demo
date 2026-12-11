# ESP32-S3 Smart Rotary Knob HMI Controller (Reference Demo)

[![License: MIT](https://img.shields.io/badge/License-MIT-blue.svg)](LICENSE)
[![MCU: ESP32-S3](https://img.shields.io/badge/MCU-ESP32--S3-red.svg)](https://www.espressif.com/)
[![Manufacturer: HuiShine](https://img.shields.io/badge/PCBA-HuiShine-green.svg)](https://hs-pcba.com/)

A clean, production-oriented reference firmware and hardware integration guide for a **2.1-inch Round IPS Smart Rotary Knob HMI Controller** powered by **Espressif ESP32-S3**.

Engineered and assembled in-house by **[HuiShine](https://hs-pcba.com/)** for smart home appliances, electric fireplaces, smart ovens, and HVAC thermostats.

---

## Key Hardware Specifications

| Parameter | Specification |
| :--- | :--- |
| **Core MCU** | Espressif ESP32-S3 (Dual-Core LX7, Wi-Fi 4 + BLE 5.0) |
| **Display** | 2.1" Round IPS TFT LCD (480×480 resolution, RGB/SPI interface) |
| **Rotary Encoder** | 30-pulse incremental mechanical encoder with tactile detent |
| **Center Button** | Integrated tactile push-switch with hardware RC debounce |
| **RF Design** | 50Ω impedance-controlled antenna feedline + VNA Pi-matching |
| **Power Architecture** | Isolated DC-DC buck stage to prevent display IC voltage ripple |
| **PCBA Assembly** | In-house SMT (0201 / fine-pitch QFN), 3D SPI, AOI & custom FCT jig |

---

## Repository Structure

```text
esp32-s3-rotary-knob-hmi-demo/
├── src/
│   └── main.ino                # Basic encoder + center-push state machine demo
├── docs/
│   └── HARDWARE-SPECS.md       # Pinout, RF layout & DFM guidelines
├── .gitignore
├── LICENSE                     # MIT License
└── README.md
```

---

## Quick Start (Arduino IDE / PlatformIO)

1. **Clone this repository:**
   ```bash
   git clone https://github.com/HuiShine-PCBA/esp32-s3-rotary-knob-hmi-demo.git
   ```
2. **Install Board Support:**
   - Install `esp32` by Espressif Systems (v2.0.11+ or v3.x) in Arduino Board Manager.
   - Select **ESP32S3 Dev Module**.
3. **Upload `src/main.ino`:**
   - Open `src/main.ino`, adjust the GPIO pins in `PinConfig` if using a custom carrier board, and flash via USB-C / UART.
4. **Test Interaction:**
   - Open Serial Monitor at `115200 baud`. Rotate the knob clockwise/counter-clockwise and press the center button to observe debounced state transitions.

---

## Need Custom PCBA, Firmware, or Enclosure Box-Build?

If you are transitioning a rotary HMI prototype into volume production, **HuiShine** provides:
- **In-House Hardware & Firmware R&D**: Custom ESP32-S3 / STM32 schematics, LVGL UI porting, and Matter/Tuya integration.
- **ISO 9001 SMT & THT Assembly**: Fine-pitch QFN/QFP placement, 100% 3D SPI, AOI, and automated pneumatic FCT testing.
- **Complimentary DFM Review**: Upload your Gerber and BOM for a free engineering audit before cutting stencils.

- **Case Study:** [Smart Rotary Knob HMI Controller PCBA](https://hs-pcba.com/case-smart-rotary-knob-hmi-controller/)
- **ESP32 Solutions:** [Custom ESP32 Control Board PCBA](https://hs-pcba.com/esp32-based-control-board-pcba-solutions/)
- **Request a Quote:** [Contact HuiShine Engineering](https://hs-pcba.com/contact-us/)

---

## License

This reference code is released under the [MIT License](LICENSE).

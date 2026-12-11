# Hardware & DFM Design Notes (ESP32-S3 Rotary Knob HMI)

## 1. Reference Pinout Mapping

| Signal | ESP32-S3 GPIO | Notes |
| :--- | :--- | :--- |
| `ENC_A` | GPIO 4 | Hardware RC filter (10kΩ + 100nF) recommended |
| `ENC_B` | GPIO 5 | Hardware RC filter (10kΩ + 100nF) recommended |
| `BTN_PUSH` | GPIO 6 | Active-LOW with internal/external pull-up |
| `LCD_SPI_SCK` | GPIO 12 | Keep trace length matched for high-speed SPI/RGB |
| `LCD_SPI_MOSI` | GPIO 11 | Avoid routing directly under RF antenna keep-out |

## 2. Production DFM & RF Guidelines

1. **50Ω RF Impedance Control**: Maintain a solid ground reference plane beneath the ESP32-S3 RF feedline and keep copper/components out of the antenna clearance zone.
2. **Display Power Isolation**: Use a dedicated LDO or low-ripple DC-DC stage for the 2.1" IPS panel backlight and logic rails to prevent visible flicker during Wi-Fi TX bursts.
3. **Hot-Bar / FPC Clearance**: Leave adequate keep-out around the display FPC connector for automated optical inspection (AOI) and rework access.
4. **FCT Test Points**: Expose `3V3`, `GND`, `TX0`, `RX0`, `IO0`, and `EN` as 1.0mm–1.2mm test pads on the bottom side for pneumatic pogo-pin FCT fixtures.

For full DFM & SMT assembly support, visit [HuiShine Design & Engineering](https://hs-pcba.com/design-engineering/).

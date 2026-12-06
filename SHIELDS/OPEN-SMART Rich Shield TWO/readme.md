# OPEN-SMART Rich Shield TWO

<img alt="OPEN-SMART Rich Shield TWO" src="Front.webp" width="512">

The **OPEN-SMART Rich Shield TWO** is an all-in-one educational and prototyping shield designed for **Arduino Uno**, **Mega 2560**, and compatible 5V boards. It combines displays, input controls, environmental sensors, and an ultrasonic socket on a single plug-in shield without requiring breadboard wiring.

> [!CAUTION]
> **Not Safe for 3.3V-Only Boards!**
> Do **not** plug this shield directly into an Arduino-compatible board whose I/O or ADC pins are **3.3V-only** (not 5V-tolerant — e.g., ESP32, ESP8266, RP2040, Arduino Due, or non-5V-tolerant STM32/RISC-V pins).
> Per the [schematic](OPEN-SMART%20Rich%20Shield%20TWO%20Schematic.pdf), `3V3` and `IOREF` are unconnected and **all onboard circuits run on 5V**:
> - **5V Pull-Ups:** I2C (`A4`/`SDA`, `A5`/`SCL` via 10kΩ), `TM1651` (`D10`/`D11` via 10kΩ), `DS18B20` (`D5` via 4.7kΩ), and Rotary Encoder (`D2`/`D3` via 10kΩ) are pulled up directly to **5V**.
> - **5V Digital Outputs:** Rotary Encoder button (`D4`), PIR sensor (`D6`), and HC-SR04 `Echo` (`D8`) output **5V**.
> - **0–5V Analog Outputs:** Joystick (`A0`, `A1`) and Sound Sensor (`A2`) swing up to **5V**.
> - **WS2812 RGB (`A3`):** Powered by 5V (3.3V data may also fail to meet the 5V `VIH` threshold).
>
> Use a **5V-tolerant** board (or external logic level shifters + analog voltage dividers) before connecting.

---

## Onboard Components & Pinout

| Component | Arduino Pin / Interface | Details |
| --- | --- | --- |
| **16x8 LED Matrix** | I2C (`A4` / `SDA`, `A5` / `SCL`) | HT16K33 LED backpack driver, I2C address `0x70` |
| **4x Addressable RGB LEDs** | `A3` | 4x WS2812 / NeoPixel RGB LEDs |
| **Battery Level Display** | `D10` (`CLK`), `D11` (`DIO`) | 10-segment bar graph driven by `TM1651` |
| **Rotary Encoder** | `D2` (`SA`), `D3` (`SB`), `D4` (`SW`) | 360° encoder (20 pulses/rev) with push-button |
| **DS18B20 Temperature Sensor** | `D5` | 1-Wire digital temperature sensor (-25°C to +100°C) |
| **Human / PIR Motion Sensor** | `D6` | Outputs `HIGH` when motion is detected |
| **Mini Analog Joystick** | `A0` (`X`), `A1` (`Y`) | 2-axis analog thumbstick (no push button) |
| **Sound Sensor (Microphone)** | `A2` | Analog microphone level output |
| **HC-SR04 Ultrasonic Socket** | `D7` (`Trig`), `D8` (`Echo`) | 4-pin female header (`5V`, `Trig/D7`, `Echo/D8`, `GND`) |

---

## Repository Contents

- **Schematic:** [OPEN-SMART Rich Shield TWO Schematic.pdf](OPEN-SMART%20Rich%20Shield%20TWO%20Schematic.pdf)
- **Component Datasheets:**
  - [TM1651_V1.1_EN.pdf](Components/TM1651_V1.1_EN.pdf) (Battery bar display driver)
  - [ds18b20.pdf](Components/ds18b20.pdf) (1-Wire temperature sensor)
- **Arduino Libraries:** [library for Arduino/](library%20for%20Arduino/) (`Adafruit_GFX`, `Adafruit_LED_Backpack_Library`, `BatteryDisplay`, `NeoPixels`, `OneWire`, `OS_SingleJosytic`, `RotaryEncoder`)
- **Demo Sketches:** [Rich Shield Two demo code/](Rich%20Shield%20Two%20demo%20code/) (`L1_RGBLED_demo` – `L6_JoystickControl`, plus individual sensor demos)
- **Embeetle Projects:** [embeetle/](embeetle/) (`BatteryChargingCore`, `EncoderNeoPixel`)

---

## Documentation & Online Resources

- [YouTube Overview / Walkthrough](https://www.youtube.com/watch?v=gL9GNK6Mv30)
- [OPEN-SMART Official Manual & Code (Google Drive)](https://drive.google.com/drive/folders/1V8sBBzX3-gRwBTCwtvl8yc5dPd1mSby7)
- [Draeger-IT: OPEN-SMART Rich Shield TWO Guide & Pinout (DE)](https://draeger-it.blog/open-smart-rich-shield-two-fuer-den-arduino-uno/)
- [Kreative Kiste: Rich Shield TWO Tutorials (DE)](https://www.kreativekiste.de/)

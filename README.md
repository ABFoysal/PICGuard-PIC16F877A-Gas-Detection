# PICGuard | Embedded Gas Leakage Detection & Alert System

**PIC16F877A · Embedded C · mikroC PRO for PIC · Proteus · Hardware prototyping**

An educational microcontroller project by Abul Bashar Foysal demonstrating digital gas-sensor interfacing, LCD status indication and local alarms. The builder reports a working breadboard prototype. The supplied simulation shows an MQ-5 model and LED; the physical build reportedly uses MQ-2 and a buzzer. The new firmware in this repository is a proposed reproducible implementation, not the verified original binary.

## Hardware prototype

![Original breadboard prototype](hardware/prototype.webp)

## Circuit simulation

![Original Proteus schematic](simulation/schematic.webp)

## System architecture

```mermaid
flowchart LR
    S[MQ sensor digital output] --> P[PIC16F877A]
    P --> L[16x2 LCD]
    P --> D[LED]
    P -. optional driver .-> B[Buzzer]
```

## Features

- Digital threshold detection with configurable active polarity.
- Four-bit LCD interface and visual alarm.
- Optional active buzzer output on RD2 (requires driver).
- State-change LCD updates to avoid unnecessary writes.
- Editable Proteus project and physical prototype evidence.

## Hardware list

| Component | Quantity | Specification |
|---|---:|---|
| Microcontroller | 1 | PIC16F877A, DIP-40 |
| Gas sensor module | 1 | MQ-2 hardware / MQ-5 simulation model |
| LCD | 1 | HD44780-compatible 16x2, LM016L in Proteus |
| Crystal | 1 | 4 MHz |
| Crystal capacitors | 2 | 22 pF (as pictured; check crystal load specification) |
| Reset pull-up | 1 | 10 kOhm |
| Reset capacitor | 1 | 100 nF, as pictured |
| Reset switch | 1 | Momentary pushbutton |
| Contrast potentiometer | 1 | 10 kOhm |
| Red LED | 1 | Standard indicator |
| LED resistor | 1 | 220 Ohm |
| Supply | 1 | Regulated 5 V, adequate for sensor heater and circuit |
| Breadboard and jumpers | As needed | Prototype wiring |
| Decoupling capacitors | 2 | 100 nF, recommended at PIC supply pairs |
| Buzzer and driver | 1 each | Optional 5 V active buzzer, suitable transistor and base resistor |

## Pin connections

The following mapping is transcribed from the supplied simulation screenshot, with the optional buzzer added as a proposed extension. Physical prototype wiring has not been traced.

| Function | PIC port | DIP pin | Peripheral connection |
|---|---|---:|---|
| Sensor input | RD0 | 19 | Digital OUT (not analog AO) |
| LED | RD1 | 20 | 220 Ohm resistor to LED anode; cathode to GND |
| Optional buzzer | RD2 | 21 | Driver input, not direct high-current load |
| LCD RS | RC1 | 16 | LCD pin 4 |
| LCD R/W | RC2 | 17 | LCD pin 5; firmware holds low |
| LCD E | RC3 | 18 | LCD pin 6 |
| LCD D4 | RC4 | 23 | LCD pin 11 |
| LCD D5 | RC5 | 24 | LCD pin 12 |
| LCD D6 | RC6 | 25 | LCD pin 13 |
| LCD D7 | RC7 | 26 | LCD pin 14 |
| Oscillator | OSC1/OSC2 | 13/14 | 4 MHz crystal; each end via 22 pF to GND |
| Reset | MCLR | 1 | 10 kOhm to +5 V; switch and 100 nF to GND |
| Power | VDD | 11, 32 | +5 V |
| Ground | VSS | 12, 31 | GND |

LCD pin 1 to GND, pin 2 to +5 V, pin 3 to potentiometer wiper (ends to +5 V/GND). Leave LCD D0-D3 unused. For a physical LCD backlight, follow its module rating and current-limiting requirements. Sensor VCC to +5 V and GND to common ground. See [wiring guide](hardware/wiring.md) for assembly and checks.

## Getting started

1. Install mikroC PRO for PIC and Proteus with the required MQ-5 model library.
2. Create a PIC16F877A project at 4 MHz; add [main.c](firmware/main.c), enable LCD library and configure the oscillator for a 4 MHz crystal (XT), watchdog off, LVP off, power-up timer on, brown-out reset on, code protection off.
3. Build and locate the generated HEX file. No compiled HEX is supplied because the new code has not been compiled here.
4. Open [PICGuard.pdsprj](simulation/PICGuard.pdsprj), an original autosaved project. Confirm the wiring against the table, set the PIC clock to 4 MHz and browse to the generated HEX in its Program File property.
5. Run the simulation and toggle the MQ-5 TestPin between 0 and 1. If the model is missing, use a digital logic source on RD0 instead, disconnecting the sensor OUT first.
6. Follow [test procedure](docs/testing.md). For hardware, use a compatible PIC programmer and verify wiring before powering up.

## Expected behavior

| Digital input (default active-high) | LCD line 2 | LED | Optional buzzer |
|---|---|---|---|
| LOW | NO GAS DETECTED | OFF | OFF |
| HIGH | GAS DETECTED! | ON | ON |
| LOW again | NO GAS DETECTED | OFF | OFF |

## Documentation

- [Wiring and assembly](hardware/wiring.md)
- [Firmware build and explanation](firmware/README.md)
- [Simulation instructions](simulation/README.md)
- [Test plan and evidence](docs/testing.md)
- [Troubleshooting](docs/troubleshooting.md)
- [Source attribution and version differences](docs/provenance.md)

## Safety and limitations

Educational prototype only; not a certified gas alarm or life-safety device. Digital threshold output does not measure calibrated ppm. Sensor warm-up, calibration, selectivity, response time and reliability are not established. Do not deliberately release flammable gas or use open flames for testing. Use simulated logic levels instead. The original hardware is reported working; the new firmware and its integration have not been compiled or independently tested.

## Author and references

Abul Bashar Foysal — EEE engineering portfolio. [GitHub](https://github.com/ABFoysal) · [LinkedIn](https://www.linkedin.com/in/ab-foysal-eee/)

Reference example: EmbeTronicX, Gas Sensor Interfacing with PIC16F877A (credit preserved; original code not redistributed). Consult Microchip PIC16F87XA datasheet, mikroC LCD library documentation and the exact sensor module datasheet. The MQ-5 Proteus model shown in the screenshot is marked TheEngineeringProjects.com; its external library is not bundled.

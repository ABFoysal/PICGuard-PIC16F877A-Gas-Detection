# Assembly guide

Use the pin table and bill of materials in the [parts and pin reference](../docs/reference.md). The mapping is for the pictured simulation, not a verified trace of the physical breadboard.

1. With power disconnected, place the DIP-40 PIC across the breadboard center gap. Identify pin 1 by the notch/dot; count counterclockwise viewed from above.
2. Connect both VDD and VSS pairs. Add a 100 nF bypass capacitor close to each pair. Verify rail continuity and polarity.
3. Wire crystal, capacitors and reset circuit as listed. Keep oscillator leads short.
4. Wire LCD power, contrast and six interface signals. R/W may instead be tied directly to GND if RC2 is left disconnected. Do not connect RC2 to a conflicting output.
5. Wire the LED and series resistor. Connect sensor digital output to RD0, with common ground. Check the exact module pin labels and output polarity; never substitute analog output directly for the digital threshold signal.
6. Optional active buzzer: use a suitable low-side NPN transistor (e.g. 2N2222, check pinout), emitter to GND, collector to buzzer negative, buzzer positive to rated supply, RD2 through a base resistor (1 kOhm is a starting value for a small load; verify current and saturation). Add a flyback diode across an inductive buzzer, cathode to positive supply. Enable firmware buzzer option only after verifying the driver.
7. Inspect for shorts before power-up. Use a regulated 5 V supply sized for the MQ heater and all loads. Program the PIC using a compatible programmer; follow programmer instructions for MCLR/VPP, RB6/PGC (39), RB7/PGD (40), VDD and VSS. Avoid conflicting external power.
8. Test logic with the sensor disconnected from RD0 and a controlled 0/5 V logic source sharing ground. Never intentionally release gas.

The original photograph is evidence of assembly, not proof of the exact pin mapping or measured electrical performance.

# Firmware

`main.c` is a newly written mikroC example for the pictured four-bit LCD wiring. It is not the original tested firmware. Build instructions are in the main README. Select the LCD library in Library Manager. Set GAS_ACTIVE_LEVEL to 0 if your digital module asserts low; verify with a meter or logic probe. ENABLE_BUZZER defaults to 0 because the simulation has no buzzer; set to 1 only with a suitable hardware driver.

## Algorithm

Initialize ports and LCD; read RD0; compare against active level; write LED/buzzer outputs; refresh LCD only when state changes; repeat after 100 ms. This delay is a polling interval, not measured gas response time or sensor warm-up. No ADC concentration calculation is implemented.

Build status: not compiled in this environment. The original supplied HI-TECH C reference uses PORTB in eight-bit mode and is not compatible with this mapping without changes.

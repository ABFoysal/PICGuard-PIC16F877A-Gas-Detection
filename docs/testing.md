# Test plan and evidence

| Test | Expected result | Recorded result |
|---|---|---|
| Original breadboard operation | Functional prototype | Builder reports working; detailed measurements unavailable |
| Original simulation low input | No gas indication | Supplied screenshot shows NO GAS DETECT |
| New firmware compilation | HEX generated without errors | Not run |
| New firmware RD0 low | LCD normal, LED off | Not run |
| New firmware RD0 high | LCD alarm, LED on | Not run |
| New firmware high-to-low | Normal state restored | Not run |
| Optional buzzer | On only during alarm | Not run |
| Reset | LCD initializes and reads input | Not run |

Use controlled digital signals, not actual gas release. Record date, firmware revision, input voltage, LCD message, LED/buzzer state, and pass/fail for each test. No concentration, accuracy, or response-time claims are supported.

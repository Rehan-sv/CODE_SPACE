# Planetary Habitat Monitor

**A simulated space habitat that watches itself.** Four subsystems read their sensors, react on their own, and
report to a central display. Built for the Arduino Mega and the [Wokwi](https://wokwi.com) simulator.

## What it monitors

| Subsystem | Reads | Reacts with |
|---|---|---|
| **Environment** | Temperature, humidity, pressure, gas, radiation | Ventilation, air scrubber, alarm |
| **Life support** | Soil, greenhouse temperature, light, water, oxygen, solar power | Irrigation, grow light, water pump, oxygen fan |
| **Safety** | Fire button, SOS button, gas | Fire suppression, exhaust fan, emergency alarm |
| **Infrastructure** | Bin level, parking space, traffic on two roads, daylight | Waste alarm, parking gate, stop and go lights, street light |

Each one is always **Normal**, **Warning** or **Danger**. Central command shows all four at once.

```mermaid
flowchart LR
    A["Environment"] --> M["Central command<br/>Arduino Mega"]
    B["Life support"] --> M
    C["Safety"] --> M
    D["Infrastructure"] --> M
    M --> L["Five 20×4 displays"]
    M --> S["Master alarm<br/>and status lights"]
```

## Five displays, no page switching

All displays share one I2C bus (`SDA` pin 20, `SCL` pin 21):

| Display | Address |
|---|---|
| Central command | `0x27` |
| Environment | `0x26` |
| Life support | `0x25` |
| Safety | `0x24` |
| Infrastructure | `0x23` |

The displays refresh every two seconds, except Safety, which updates continuously. Fire, SOS, gas and
radiation are also checked continuously, so an emergency does not wait for the next refresh.

## Run it

1. Install the [Wokwi extension](https://docs.wokwi.com/vscode/getting-started) for VS Code.
2. Open this folder, not the whole repository. The compiled program is already in `build/`.
3. Run **Wokwi: Start Simulator**, then move the sliders and press the buttons.

To compile it yourself, install the libraries in [`libraries.txt`](libraries.txt).

## Files

| File | Purpose |
|---|---|
| [`Planetary_Habitat_LCD_Bottom_Right.ino`](Planetary_Habitat_LCD_Bottom_Right.ino) | The program |
| [`diagram.json`](diagram.json) | The circuit |
| [`PIN_MAP.md`](PIN_MAP.md) | Every pin and what it connects to |
| [`EXPLAIN_TO_EVALUATOR.md`](EXPLAIN_TO_EVALUATOR.md) | Short spoken explanation of the project |

Made as a group project. The other folders in [`lunar`](../) are earlier versions.

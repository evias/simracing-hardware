# SIMRACING hardware

This project holds a suite of custom firmware for SIMRACING tools and accessories
including LED matrices to display on-track Flags and/or Gear Box State, etc.

While some firmware source code maybe used as is in your games, it is recommended
to overwrite the firmware with software like Simhub to optimize the binary.

Also, some firmware source code in this repository is purely for testing the wiring
of hardware components using GPIO pins and/or voltage pins.

CAUTION: This software is provided "as-is" without warranty of any kind. By using
this software to interact with or manage device firmware, you agree that the author
and maintainers bear no liability for any consequences, damages, or losses resulting
from your use of this software.

## Accessories

| Components | Folder | Firmware | Description |
| --- | --- | --- | ---|
| `CH340`, `WS2812B-64` | `flags-gears-matrix/` | `ws2812-ch340/ws2812-ch340.info` | TESTER: This firmware tests the LED matrix hardware wiring. |

### Flashing custom firmware

For most of the accessories listed in this project, it is recommended to use software
like SimHub to *flash the actual firmware*. Following parameters may be used:

```
Programmer: ATMega328 (new bootloader)
WS2812B-64 Enabled
```

## License

Copyright 2026 Grégory Saive <greg@evi.as> for re:Software S.L. (resoftware.es).

Licensed under the [MIT License](./LICENSE).


# Third-Party Notices — uKOS-X

(c) 2025-2026, Edo. Franzi, 2026-12-30



This project includes or may include third-party software components.
Each component remains under its original license. This file summarizes
the third-party components shipped in this repository.

> Scope:
> - This notice covers third-party code *vendored inside this repository* (e.g. `Third_Parties/`).
> - If you build firmware that also links vendor SDKs (e.g., STM32Cube), you must add those licenses/notices
>   in your final product distribution. See “Firmware builds” section below.

---

## 1) uKOS-X

- Project: uKOS-X
- Copyright: (c) Edo. Franzi and contributors
- License: MIT (see `LICENSE.md`)

---

## 2) Components vendored in this repository

### 2.1) Cppcheck
- Location: `Third_Parties/Cppcheck/`
- Upstream: https://github.com/danmar/cppcheck.git
- Version: 2.22.0
- License: GPL-3.0-or-later
- Copyright:
  -  See upstream project copyright notices in source headers.
- Notes: Development tool only (not linked into firmware binaries).

### 2.2) decnumber
- Location: `Third_Parties/decnumber/`
- Upstream: https://github.com/raitechnology/libdecnumber.git
- Version: 3.68 / commit c9941e5
- License: See `,LICENSES/License_DecNumbers.txt`
- Copyright:
  -  See upstream project copyright notices in source headers

### 2.3) Doxygen-awesome
- Location: `Third_Parties/Doxygen-awesome/`
- Upstream: https://github.com/jothepro/doxygen-awesome-css.git
- Version: 2.5.0
- License: MIT
- Copyright:
  -  Copyright (c) 2021 - 2023 jothepro

### 2.4) EigenMath

- Location: `Third_Parties/eigenMath/`
- Upstream: [**https://github.com/georgeweigt/eigenmath.git**](https://github.com/georgeweigt/eigenmath.git)
- Version: 352 commit 652e142
- License: BSD-2-Clause
- Copyright:
  - Copyright (c) 2024, George Weigt.
- Notes: Symbolic computation engine (Computer Algebra System), adapted for uKOS-X and linked into firmware binaries.

### 2.5) esp32

- Location: `Third_Parties/Tflite-micro/`
- Upstream: https://github.com/espressif/esp-idf.git
- Version: 6.1.1
- License: Apache-2.0
- Copyright:
  -  Copyright (c) 2016-2024, Espressif Systems (Shanghai) Co., Ltd.

### 2.6) FatFs

- Location: `Third_Parties/FatFs/`
- Upstream: https://github.com/abbrev/fatfs.git
- Version: 0.16 / commit ab992fc
- License: FatFs (ChaN)
- Copyright:
  -  Copyright (c) 20xx, ChaN, all right reserved

### 2.7) LVGL
- Location: `Third_Parties/LVGL/`
- Upstream: https://github.com/lvgl/lvgl.git
- Version: 9.6.1
- License: MIT
- Copyright:
  -  Copyright (c) LVGL Kft and contributors

### 2.8) MicroPython
- Location: `Third_Parties/MicroPython/`
- Upstream: https://github.com/micropython/micropython.git
- Version: 1.29.0
- License: MIT
- Copyright:
  -  Copyright (c) 2013-2019 Damien P. George

### 2.9) STM32

- Location: `Third_Parties/STM32/`
- Upstream: https://github.com/STMicroelectronics/STM32CubeN6.git
- Version: 1.4.0
- License: License: BSD-3-Clause
- Copyright:
  -  Copyright (c) 2024, STMicroelectronics

### 2.10) Tflite-micro

- Location: `Third_Parties/Tflite-micro/`
- Upstream: https://github.com/tensorflow/tflite-micro.git
- Version: commit eef8939
- License: Apache-2.0
- Copyright:
  -  Copyright (c) 2020 The TensorFlow Authors. All rights reserved.

### 2.11) TinyUSB-micro
- Location: `Third_Parties/TinyUSB/`
- Upstream: https://github.com/hathach/tinyusb.git
- Version: 0.21.0 / commit f13b33e
- License: MIT
- Copyright:
  -  Copyright (c) 2018, hathach (tinyusb.org)

## 3) External vendor SDKs (not included in this repository)

### 3.1) Picotools

- Upstream:  https://github.com/raspberrypi/picotool.git
- Version: 2.3.1
- License: BSD-3-Clause
- Copyright:
  - Copyright (c) 2020 Raspberry Pi (Trading) Ltd
- Notes: Not distributed in this repository.

### 3.2) Pico_SDK

- Upstream:  https://github.com/raspberrypi/pico-sdk.git
- Version: 2.3.1
- License: BSD-3-Clause
- Copyright:
  - Copyright (c) 2020 Raspberry Pi (Trading) Ltd
- Notes: Not distributed in this repository.

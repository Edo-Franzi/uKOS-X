# Target Pico2_rp2350_rv32

(c) 2025-2026, Edo. Franzi, 2026-05-25

## Base

| Base       |                      |
| ---------- | -------------------- |
| CPU        | 2 x rp2350 @ 150-MHz |
| Core       | RV32IMAC             |
| Comm       | urt0, cdc0, cdc1     |
| Periph     |                      |
| Extensions |                      |

## Variants

| Variant      | Description           | Specific                  |
| ------------ | --------------------- | ------------------------- |
| Variant_Test | For Initial tests     | With MicroPython embedded |
|              | Building for RV32IMAC | make -j                   |
|              |                       | With FS CDC TinyUSB       |
|              |                       | With TensorFlow           |

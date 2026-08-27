CMSIS_MCU = RA4M1
MCU_SERIES = m4
LD_FILES = boards/ARDUINO_NANO_R4/ra4m1_nano_r4.ld

# The RA4M1 has a single full-speed USB device controller on rhport 0.
CFLAGS += -DCFG_TUD_MAX_SPEED=OPT_MODE_FULL_SPEED \
          -DCFG_TUSB_RHPORT0_MODE=OPT_MODE_DEVICE \
          -DCFG_TUSB_RHPORT1_MODE=0

CFLAGS += -DDEFAULT_DBG_CH=2

# MicroPython settings
MICROPY_VFS_FAT = 1
USE_FSP_LPM = 0

# Don't include default frozen modules because MCU is tight on flash space
FROZEN_MANIFEST ?= boards/ARDUINO_NANO_R4/manifest.py

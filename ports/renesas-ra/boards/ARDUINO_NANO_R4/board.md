The REPL is on the USB-C connector as a USB CDC serial port, so no external
serial adapter is needed.

This firmware sits alongside the Arduino bootloader rather than replacing it, so
the board can be returned to Arduino at any time by uploading a sketch as usual.

## What is included

The RA4M1 has 256kB of flash and only 32kB of RAM, of which the bootloader takes
16kB, so this build is tight on space and some modules are left out to make it
fit:

* `framebuf`, `deflate`, `uctypes` and `re` are not included.
* `complex` numbers, `heapq` and `_thread` are not available, and the native and
  inline-Thumb code emitters are disabled.
* `math` is available, but without its special functions (`erf`, `erfc`,
  `gamma`, `lgamma`), `factorial` and `isclose`.
* No modules are frozen into the firmware, so the `sdcard` driver is not
  built in; copy `sdcard.py` onto the filesystem if you need it.
* About 15kB is left for the Python heap, so keep scripts modest and prefer
  importing from files over pasting large blocks into the REPL.

The filesystem gets a 28kB region of internal flash. FAT reserves a fixed 17kB
of that for its boot sector, allocation table and root directory, so about 11kB
is actually available for files.

## Notes on the hardware

The board runs at 5V, so all of the MCU's I/O is 5V logic.

There are two hardware I2C buses:

* `I2C(0)` is the Qwiic connector. It has pull-up resistors fitted and sits
  behind a translator that shifts the bus down to 3.3V, so it works as-is.
* `I2C(1)` is the `A4`/`A5` header pins. These go straight to the MCU with no
  pull-ups fitted, so an external pull-up (4.7k - 10k to 5V) is required on each
  line before the bus will work. Without them every transfer times out.

Pins can be used by their board names as well as their MCU names, for example
`Pin('D13')`, `Pin('A0')`, `Pin('LED_BUILTIN')` and `Pin('LEDR')`. The orange
user LED is active high; the RGB LED is active low.

The RTC is clocked from the MCU's internal low-speed oscillator because the board
has no 32.768kHz crystal, so expect lower accuracy than a crystal-backed RTC.

The RA4M1's CAN controller is not exposed by this port.

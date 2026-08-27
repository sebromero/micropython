### Flashing the Arduino Nano R4

The Nano R4 ships with the Arduino bootloader in the first 16kB of flash, and
MicroPython is built to run from `0x4000` just like an Arduino sketch, so the
bootloader is kept and used for flashing.

Put the board into bootloader mode in any of these ways:

* double-tap the reset button (the orange user LED fades in and out while the
  bootloader is waiting);
* `machine.bootloader()` from the MicroPython REPL, if MicroPython is already
  running;
* `dfu-util -e -d 2341:0074` while an Arduino sketch is running, which asks the
  sketch's DFU runtime interface to reboot into the bootloader.

Then flash `firmware.bin` with [dfu-util](https://dfu-util.sourceforge.net):

```bash
dfu-util --device 0x2341:0x0374 -a 0 -D firmware.bin
```

The board resets into MicroPython when the transfer finishes, and appears as a
USB CDC serial port that you can connect to with `mpremote`.

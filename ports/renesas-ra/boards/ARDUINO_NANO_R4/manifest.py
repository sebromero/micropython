# The MCU is tight on flash space, so the default frozen modules are not
# included, and nothing is frozen in their place.  The sdcard driver used to be
# frozen here, but its ~2.7kB is spent on the math module instead; copy
# sdcard.py from micropython-lib onto the filesystem if it is needed.

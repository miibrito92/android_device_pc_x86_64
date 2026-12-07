# Touch screen of the LG Flatron 17MB15T monitor: an Edamak "LG TS2009F-USB" controller (16fd:d091)
# on USB. Like QEMU's USB tablet it reports absolute X/Y (0-2047) and mouse buttons, with no
# BTN_TOUCH, so Android dropped it. touch.emulateTouch (patches/frameworks/native) makes it a
# single-touch screen with the primary button as the contact; touch.deviceType tells the touch mapper
# to use the absolute coordinates directly.
touch.deviceType = touchScreen
touch.emulateTouch = 1
# The panel is the monitor's own glass: rotate its coordinates with the screen.
touch.orientationAware = 1
# A touch monitor is the PC's screen (the primary display), not a peripheral with its own display.
device.internal = 1

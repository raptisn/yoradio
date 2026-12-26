#ifndef myoptions_h
#define myoptions_h

/* Display: 4.0" ST7796 (480x320) on HSPI (SCK=14, MISO=12, MOSI=13) */
#define DSP_MODEL           DSP_ST7796
#define DSP_HSPI            true
#define TFT_CS              15
#define TFT_DC              2
#define TFT_RST             -1
#define BRIGHTNESS_PIN      27

/* Touchscreen: XPT2046 on shared HSPI bus */
#define TS_MODEL            TS_MODEL_XPT2046
#define TS_HSPI             true
#define TS_CS               33

/* Audio: Internal DAC (GPIO 26) + Onboard FM8002E Amp (Active-LOW on GPIO 4) */
#define I2S_INTERNAL        true
#define MUTE_PIN            4
#define MUTE_VAL            HIGH

#endif

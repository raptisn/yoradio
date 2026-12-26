#ifndef myoptions_h
#define myoptions_h

/* Display: 4.0" ST7796 (480x320) */
#define DSP_MODEL           DSP_ST7796
#define TFT_DC              2
#define TFT_CS              15
#define TFT_RST             -1
#define BRIGHTNESS_PIN      27

/* HSPI Bus for Display & Touch */
#define USE_HSPI_PORT       true
#define TFT_SCK             14
#define TFT_MOSI            13
#define TFT_MISO            12

/* Touchscreen: XPT2046 */
#define TS_MODEL            TS_MODEL_XPT2046
#define TS_CS               33
#define TS_HSPI             true

/* Audio: Internal DAC (GPIO 26) — No External DAC */
#define I2S_INTERNAL        true

/* Onboard FM8002E Amp Control (Active-LOW enable) */
#define MUTE_PIN            4
#define MUTE_VAL            HIGH

#endif

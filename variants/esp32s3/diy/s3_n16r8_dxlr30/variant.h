#pragma once

// Disable screen & GPS probing on boot
#define HAS_SCREEN 0
#define USE_SSD1306 0
#define USE_SH1106 0
#define HAS_GPS 0

// Valid unused GPIOs for Wire.begin()
#define I2C_SDA 17
#define I2C_SCL 18

// Switch from SX1262 to SX1261
#define USE_SX1262

// Custom DX-LR30 module identifies as SX1261.
#define DX_LR30_SX1261

#define LORA_SCK    12
#define LORA_MISO   13
#define LORA_MOSI   11
#define LORA_CS     10

#define LORA_DIO0   -1
#define LORA_RESET  9
#define LORA_DIO1   7
#define LORA_BUSY   8

// SX126x RadioLib Mappings
#define SX126X_CS    LORA_CS
#define SX126X_DIO1  LORA_DIO1
#define SX126X_BUSY  LORA_BUSY
#define SX126X_RESET LORA_RESET

// SX1261 max TX power is +15 dBm (prevents +22 dBm PA CMD_FAIL / -707)
#define SX126X_MAX_POWER 15

// External Antenna Switch (Confirmed on DX-PJ27-V1.2 silkscreen)
#define SX126X_RXEN  6
#define SX126X_TXEN  5

// Keep SPI at 1 MHz for jumper wire integrity
#define SPI_FREQUENCY 1000000
#define LORA_SPI_FREQUENCY 1000000

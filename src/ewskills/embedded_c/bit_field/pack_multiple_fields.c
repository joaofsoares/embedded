#include <stdint.h>

#define SET_MODE(reg, mode)                                                    \
  do {                                                                         \
    reg &= ~(0x07 << 0U);                                                      \
    reg |= ((mode & 0x07) << 0U);                                              \
  } while (0)

#define SET_SPEED(reg, speed)                                                  \
  do {                                                                         \
    reg &= ~(0x001F << 3U);                                                    \
    reg |= ((speed & 0x001F) << 3U);                                           \
  } while (0)

#define SET_RESERVED(reg)                                                      \
  do {                                                                         \
    reg &= ~(0x03 << 8U);                                                      \
  } while (0)

#define SET_STATUS(reg, status)                                                \
  do {                                                                         \
    reg &= ~(0x003F << 10U);                                                   \
    reg |= ((status & 0x003F) << 10U);                                         \
  } while (0)

static uint16_t pack_register(uint8_t mode, uint8_t speed, uint8_t status) {
  uint16_t reg = 0;

  SET_MODE(reg, mode);

  SET_SPEED(reg, speed);

  SET_RESERVED(reg);

  SET_STATUS(reg, status);

  return reg;
}

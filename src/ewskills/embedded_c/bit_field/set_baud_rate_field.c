#include <stdint.h>

static uint32_t set_baud_rate(uint32_t reg, const uint8_t baud) {
  reg &= ~(0x0F << 8U);         // clear bit at position 8
  reg |= ((baud & 0x0F) << 8U); // set baud (4 bits mask) at position 8

  return reg;
}

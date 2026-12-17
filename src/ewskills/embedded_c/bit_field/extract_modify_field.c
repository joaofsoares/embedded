#include <stdint.h>

static uint32_t update_register(uint32_t reg) {
  uint8_t value = (reg >> 10U) & 0x001F;

  if (value < 31)
    value++;

  reg &= ~(0x001F << 10U);
  reg |= ((value & 0x001F) << 10U);

  return reg;
}

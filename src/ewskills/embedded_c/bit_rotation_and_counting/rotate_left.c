#include <stdint.h>

uint8_t rotate_left(const uint8_t reg, const uint8_t n) {
  uint8_t new_reg = (reg << n) | (reg >> (8 - n));
  new_reg &= 0xFF;

  return new_reg;
}

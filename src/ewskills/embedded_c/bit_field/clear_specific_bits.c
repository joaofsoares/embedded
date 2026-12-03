#include <stdint.h>
#include <stdio.h>

#define CLEAR_BIT(reg, position, mask) (reg &= ~(mask << position))

uint8_t get_mask(uint8_t len) {
  switch (len) {
  case 1:
    return 0x01;
  case 2:
    return 0x03;
  case 3:
    return 0x07;
  case 4:
    return 0x0F;
  default:
    return 0xFF;
  }
}

uint32_t clear_bits(uint32_t reg, uint8_t pos, uint8_t len) {
  CLEAR_BIT(reg, pos, get_mask(len));
  return reg;
}

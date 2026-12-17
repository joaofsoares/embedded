#include <stdint.h>

static uint8_t get_mask(uint8_t len) {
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

static uint32_t extract_field(uint32_t reg, uint8_t pos, uint8_t len) {
  return (reg >> pos) & get_mask(len);
}

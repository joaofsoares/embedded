#include <stdint.h>

static uint8_t is_circular_match(uint16_t reg, const uint16_t target) {
  for (int i = 0; i < 16; i++) {
    if (reg == target) {
      return 1;
    }

    reg = (reg << 1) | (reg >> 15);
  }

  return 0;
}

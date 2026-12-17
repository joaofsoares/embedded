#include <stddef.h>
#include <stdint.h>

static uint32_t extract_even_bits(const uint32_t reg) {
  uint32_t new_reg = 0;
  size_t new_reg_pos = 0;

  for (size_t i = 0; i < 32; i++) {
    if (i % 2 == 0) {
      uint32_t bit = (reg >> i) & 0x01;

      new_reg |= (bit << new_reg_pos);

      new_reg_pos++;
    }
  }

  return new_reg;
}

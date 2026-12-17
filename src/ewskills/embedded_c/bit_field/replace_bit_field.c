#include <stdint.h>

static uint32_t replace_field(uint32_t reg, const uint32_t val,
                              const uint8_t pos, const uint8_t len) {
  const uint8_t mask = (1U << len) - 1U; // convert len to mask

  reg &= ~(mask << pos);        // Clear the bits (mask = high bits)
  reg |= ((val & mask) << pos); // Set the new bits

  return reg;
}

#include <stdint.h>

// because i am using uint32_t as return type, i dont need limit it using mask
static uint32_t rotate_right(const uint32_t reg, const uint8_t n) {
  return (reg >> n) | (reg << (32 - n));
}

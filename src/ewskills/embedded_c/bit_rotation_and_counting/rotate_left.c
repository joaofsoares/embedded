#include <stdint.h>

// because i am using uint8_t as return type, i dont need limit it using mask
static uint8_t rotate_left(const uint8_t reg, const uint8_t n) {
  return (reg << n) | (reg >> (8 - n));
}

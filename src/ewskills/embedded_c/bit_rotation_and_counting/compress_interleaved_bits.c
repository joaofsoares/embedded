#include <stddef.h>
#include <stdint.h>

static uint8_t compress_bits(const uint16_t val) {
  uint8_t answer = 0;

  for (size_t i = 0; i < 8; i++) { // no need to iterate until 16
    // (val >> (i * 2)) gets bit in even position
    answer |= (((val >> (i * 2)) & 1) << i);
  }

  return answer;
}

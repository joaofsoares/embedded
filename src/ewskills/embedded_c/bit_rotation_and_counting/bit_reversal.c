#include <stddef.h>
#include <stdint.h>

static uint8_t reverse_bits(uint8_t val) {
  uint8_t answer = 0;

  for (size_t i = 0; i < 8; i++) {
    answer <<= 1;        // make space for next bit
    answer |= (val & 1); // copy rightmost bit
    val >>= 1;           // remove rightmost bit
  }

  return answer;
}

#include <stdint.h>
#include <stdio.h>

void convert_to_big_endian(const uint32_t value, uint8_t arr[4]) {
  arr[0] = (value >> 24) & 0xFF;
  arr[1] = (value >> 16) & 0xFF;
  arr[2] = (value >> 8) & 0xFF;
  arr[3] = (value & 0xFF);
}

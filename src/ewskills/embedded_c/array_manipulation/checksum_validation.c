#include <stdio.h>

static int validate_checksum(int *mem, int n) {
  int tmp = mem[0];
  for (size_t i = 1; i < (n - 1); i++) {
    tmp ^= mem[i];
  }

  return tmp == mem[n - 1] ? 1 : 0;
}

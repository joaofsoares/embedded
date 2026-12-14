#include <stdio.h>

int countSetBits(unsigned int reg) {
  int cnt = 0;
  while (reg) {
    cnt += reg & 1;
    reg >>= 1;
  }

  return cnt;
}

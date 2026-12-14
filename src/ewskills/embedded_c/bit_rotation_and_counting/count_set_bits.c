#include <stdio.h>

int countSetBits(unsigned int reg) {
  int cnt = 0;

  while (reg) {
    reg &= (reg - 1);
    cnt++;
  }

  return cnt;
}

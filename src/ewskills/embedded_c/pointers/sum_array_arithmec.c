#include <stddef.h>

static int calculate_sum(int *ptr, int n) {
  int sum = 0;
  for (size_t i = 0; i < n; i++) {
    sum += *ptr;
    ptr++;
  }
  return sum;
}

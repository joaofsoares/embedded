#include <stddef.h>
#include <stdio.h>

int sum_even_numbers(int *ptr, int n) {
  int sum = 0;
  for (size_t i = 0; i < n; i++) {
    int curr = ptr[i];
    if (curr % 2 == 0) {
      sum += curr;
    }
  }
  return sum;
}

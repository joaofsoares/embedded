#include <stdio.h>

int reassign_based_on_value(int **pp, int *n2_ptr) {
  if (**pp % 2 == 0) {
    **pp = *n2_ptr;
  }

  printf("pointer: %d\n", **pp);

  return **pp;
}

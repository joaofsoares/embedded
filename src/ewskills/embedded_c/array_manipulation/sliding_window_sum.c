#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 255

static char *sliding_window_sum(const int arr[], int n, int k) {
  char *str = (char*) malloc(SIZE);
  if (str == NULL) {
    return NULL;
  }

  int sum = 0;
  for (int i = 0; i < k; i++) {
    sum += arr[i];
  }
  snprintf(str, SIZE, "%d", sum);

  for (int i = k; i < n; i++) {
    sum = sum - arr[i - k] + arr[i];
    snprintf(str, SIZE, "%s %d", str, sum);
  }

  return str;
}

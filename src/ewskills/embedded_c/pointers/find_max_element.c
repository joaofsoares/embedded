#include <stddef.h>

static int max(const int a, const int b) { return (a > b) ? a : b; }

static int find_max_element(const int *ptr, int n) {
  int answer = ptr[0];
  for (size_t i = 1; i < n; i++) {
    answer = max(answer, ptr[i]);
  }
  return answer;
}

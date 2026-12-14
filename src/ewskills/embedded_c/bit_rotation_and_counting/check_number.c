#include <stdint.h>

static const char *is_power_of_two(uint32_t n) {
  if (n > 0 && ((n & (n - 1)) == 0)) {
    return "YES";
  }
  return "NO";
}

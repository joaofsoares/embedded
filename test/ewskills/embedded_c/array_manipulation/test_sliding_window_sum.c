#include "../../../../src/ewskills/embedded_c/array_manipulation/sliding_window_sum.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  const int actual[5] = {1, 2, 3, 4, 5};
  char *str = sliding_window_sum(actual, 5, 3);
  TEST_ASSERT_EQUAL_STRING("6 9 12", str);
  free(str);
}

static void test_two(void) {
  const int actual[4] = {10, 20, 30, 40};
  char *str = sliding_window_sum(actual, 4, 2);
  TEST_ASSERT_EQUAL_STRING("30 50 70", str);
  free(str);
}

// int main() {
//   int n, k, arr[100];
//   scanf("%d %d", &n, &k);
//   for (int i = 0; i < n; i++)
//     scanf("%d", &arr[i]);
//
//   sliding_window_sum(arr, n, k);
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  return UNITY_END();
}

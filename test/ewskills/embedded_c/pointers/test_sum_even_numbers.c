#include "../../../../src/ewskills/embedded_c/pointers/sum_even_numbers.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  int arr[5] = {10, 21, 32, 43, 50};
  const int actual = sum_even_numbers(arr, 5);
  TEST_ASSERT_EQUAL(92, actual);
}

static void test_two(void) {
  int arr[4] = {11, 13, 15, 17};
  const int actual = sum_even_numbers(arr, 4);
  TEST_ASSERT_EQUAL(0, actual);
}

static void test_three(void) {
  int arr[6] = {2, 4, 6, 8, 10, 12};
  const int actual = sum_even_numbers(arr, 6);
  TEST_ASSERT_EQUAL(42, actual);
}

// int main() {
//   int n;
//   scanf("%d", &n);
//
//   int arr[100];
//   for (int i = 0; i < n; i++) {
//     scanf("%d", &arr[i]);
//   }
//
//   int result = sum_even_numbers(arr, n);
//
//   printf("Sum = %d", result);
//
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  RUN_TEST(test_three);
  return UNITY_END();
}

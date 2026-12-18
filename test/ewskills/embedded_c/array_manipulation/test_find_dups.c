#include "../../../../src/ewskills/embedded_c/array_manipulation/find_dups.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  const int arr[5] = {0, 1, 2, 3, 2};
  const int actual = find_duplicate(arr, 5);
  TEST_ASSERT_EQUAL(2, actual);
}

static void test_two(void) {
  const int arr[6] = {5, 4, 3, 2, 1, 3};
  const int actual = find_duplicate(arr, 6);
  TEST_ASSERT_EQUAL(3, actual);
}

static void test_three(void) {
  const int arr[4] = {1, 0, 2, 0};
  const int actual = find_duplicate(arr, 4);
  TEST_ASSERT_EQUAL(0, actual);
}

// int main() {
//   int n;
//   scanf("%d", &n);
//
//   int arr[100];
//   for (int i = 0; i < n; i++)
//     scanf("%d", &arr[i]);
//
//   int result = find_duplicate(arr, n);
//   printf("%d", result);
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  RUN_TEST(test_three);
  return UNITY_END();
}

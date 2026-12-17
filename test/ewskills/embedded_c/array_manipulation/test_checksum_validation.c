#include "../../../../src/ewskills/embedded_c/array_manipulation/checksum_validation.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  int n = 5;
  int ns[5] = {10, 20, 30, 40, 40}; // xor will be 40 because 30 ^ 30 is 0
  const int actual = validate_checksum(ns, n);
  TEST_ASSERT_EQUAL(1, actual);
}

static void test_two(void) {
  int n = 4;
  int ns[4] = {5, 9, 1, 3};
  const int actual = validate_checksum(ns, n);
  TEST_ASSERT_EQUAL(0, actual);
}

static void test_three(void) {
  int n = 3;
  int ns[4] = {7, 3, 4};
  const int actual = validate_checksum(ns, n);
  TEST_ASSERT_EQUAL(1, actual);
}

// int main() {
//   int n, arr[100];
//   scanf("%d", &n);
//
//   for (int i = 0; i < n; i++) {
//     scanf("%d", &arr[i]);
//   }
//
//   int result = validate_checksum(arr, n);
//   printf("%d", result);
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

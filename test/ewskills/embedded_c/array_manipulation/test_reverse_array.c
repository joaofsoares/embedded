#include "../../../../src/ewskills/embedded_c/array_manipulation/reverse_array.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  const int n = 5;
  int ns[5] = {1, 2, 3, 4, 5};
  int expected[5] = {5, 4, 3, 2, 1};
  reverse_array(ns, n);
  TEST_ASSERT_EQUAL_INT_ARRAY(expected, ns, 5);
}

static void test_two(void) {
  const int n = 4;
  int ns[4] = {10, 20, 30, 40};
  int expected[4] = {40, 30, 20, 10};
  reverse_array(ns, n);
  TEST_ASSERT_EQUAL_INT_ARRAY(expected, ns, 4);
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
//   reverse_array(arr, n);
//
//   for (int i = 0; i < n; i++) {
//     printf("%d", arr[i]);
//     if (i < n - 1) {
//       printf(" ");
//     }
//   }
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  return UNITY_END();
}

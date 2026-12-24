#include "../../../../src/ewskills/embedded_c/pointers/reverse_array.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void testOne(void) {
  int arr[5] = {1, 2, 3, 4, 5};
  reverse_array(arr, 5);
  int expected[5] = {5, 4, 3, 2, 1};
  TEST_ASSERT_EQUAL_INT_ARRAY(expected, arr, 5);
}

static void testTwo(void) {
  int arr[4] = {10, 20, 30, 40};
  reverse_array(arr, 4);
  int expected[4] = {40, 30, 20, 10};
  TEST_ASSERT_EQUAL_INT_ARRAY(expected, arr, 4);
}

static void testThree(void) {
  int arr[3] = {7, 8, 9};
  reverse_array(arr, 3);
  int expected[3] = {9, 8, 7};
  TEST_ASSERT_EQUAL_INT_ARRAY(expected, arr, 3);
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
//
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(testOne);
  RUN_TEST(testTwo);
  RUN_TEST(testThree);
  return UNITY_END();
}

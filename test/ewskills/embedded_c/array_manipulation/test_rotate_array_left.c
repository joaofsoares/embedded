#include "../../../../src/ewskills/embedded_c/array_manipulation/rotate_array_left.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  const int n = 5;
  const int k = 2;
  int arr[5] = {1, 2, 3, 4, 5};
  int expected[5] = {3, 4, 5, 1, 2};
  rotate_left(arr, n, k);
  TEST_ASSERT_EQUAL_INT_ARRAY(expected, arr, n);
}

static void test_two(void) {
  const int n = 4;
  const int k = 1;
  int arr[4] = {10, 20, 30, 40};
  int expected[4] = {20, 30, 40, 10};
  rotate_left(arr, n, k);
  TEST_ASSERT_EQUAL_INT_ARRAY(expected, arr, n);
}

// int main() {
//   int n, k;
//   scanf("%d %d", &n, &k);
//
//   int arr[100];
//
//   // Read array elements
//   for (int i = 0; i < n; i++) {
//     scanf("%d", &arr[i]);
//   }
//
//   // Rotate the array
//   rotate_left(arr, n, k);
//
//   // Print the rotated array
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
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  return UNITY_END();
}

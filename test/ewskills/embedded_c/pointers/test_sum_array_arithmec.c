#include "../../../../src/ewskills/embedded_c/pointers/sum_array_arithmec.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void testOne(void) {
  int arr[] = {1, 2, 3, 4, 5};
  const int actual = calculate_sum(arr, 5);
  TEST_ASSERT_EQUAL(15, actual);
}

static void testTwo(void) {
  int arr[] = {10, 20, 30, 40};
  const int actual = calculate_sum(arr, 4);
  TEST_ASSERT_EQUAL(100, actual);
}

static void testThree(void) {
  int arr[] = {-5, 5, 10};
  const int actual = calculate_sum(arr, 3);
  TEST_ASSERT_EQUAL(10, actual);
}

// int main() {
//   int n;
//   scanf("%d", &n);

//   int arr[100];
//   for (int i = 0; i < n; i++) {
//     scanf("%d", &arr[i]);
//   }

//   int result = calculate_sum(arr, n);
//   printf("%d", result);

//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(testOne);
  RUN_TEST(testTwo);
  RUN_TEST(testThree);
  return UNITY_END();
}

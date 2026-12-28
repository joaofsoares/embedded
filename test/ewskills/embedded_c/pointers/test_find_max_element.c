#include "../../../../src/ewskills/embedded_c/pointers/find_max_element.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void testOne(void) {
  int arr[] = {10, 25, 5, 30, 15};
  const int actual = find_max_element(arr, 5);
  TEST_ASSERT_EQUAL(30, actual);
}

static void testTwo(void) {
  int arr[] = {1, 1, 1, 1};
  const int actual = find_max_element(arr, 4);
  TEST_ASSERT_EQUAL(1, actual);
}

static void testThree(void) {
  int arr[] = {-5, -2, -9};
  const int actual = find_max_element(arr, 3);
  TEST_ASSERT_EQUAL(-2, actual);
}

// int main() {
//   int n;
//   scanf("%d", &n);

//   int arr[100];
//   for (int i = 0; i < n; i++) {
//     scanf("%d", &arr[i]);
//   }

//   int result = find_max_element(arr, n);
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

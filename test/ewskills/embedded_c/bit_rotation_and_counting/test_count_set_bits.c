#include "../../../../src/ewskills/embedded_c/bit_rotation_and_counting/count_set_bits.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  const int actual = countSetBits(5);
  TEST_ASSERT_EQUAL(2, actual);
}

static void test_two(void) {
  const int actual = countSetBits(0);
  TEST_ASSERT_EQUAL(0, actual);
}

static void test_three(void) {
  const int actual = countSetBits(15);
  TEST_ASSERT_EQUAL(4, actual);
}

static void test_four(void) {
  const int actual = countSetBits(1023);
  TEST_ASSERT_EQUAL(10, actual);
}

// int main() {
//   int n;
//   scanf("%d", &n);
//   printf("%d", countSetBits(n));
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  RUN_TEST(test_three);
  RUN_TEST(test_four);
  return UNITY_END();
}

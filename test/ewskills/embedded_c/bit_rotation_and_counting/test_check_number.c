#include "../../../../src/ewskills/embedded_c/bit_rotation_and_counting/check_number.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  const char *actual = is_power_of_two(8);
  TEST_ASSERT_EQUAL_STRING("YES", actual);
}

static void test_two(void) {
  const char *actual = is_power_of_two(7);
  TEST_ASSERT_EQUAL_STRING("NO", actual);
}

static void test_three(void) {
  const char *actual = is_power_of_two(1);
  TEST_ASSERT_EQUAL_STRING("YES", actual);
}

// int main() {
//   uint32_t n;
//   scanf("%u", &n);
//
//   const char *result = is_power_of_two(n);
//   printf("%s", result);
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  RUN_TEST(test_three);
  return UNITY_END();
}

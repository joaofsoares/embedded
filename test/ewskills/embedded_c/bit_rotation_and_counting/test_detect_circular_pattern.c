#include "../../../../src/ewskills/embedded_c/bit_rotation_and_counting/detect_circular_pattern.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  TEST_ASSERT_TRUE(is_circular_match(0b1011000000000000, 0b0000000000001011));
}

static void test_two(void) {
  TEST_ASSERT_TRUE(is_circular_match(0b1000000000000001, 0b0000000000001100));
}

static void test_three(void) {
  TEST_ASSERT_FALSE(is_circular_match(0b1111111111111111, 0b1111111111110111));
}

// int main() {
//   uint16_t reg, target;
//   scanf("%hu %hu", &reg, &target);
//   printf("%hhu", is_circular_match(reg, target));
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  RUN_TEST(test_three);
  return UNITY_END();
}

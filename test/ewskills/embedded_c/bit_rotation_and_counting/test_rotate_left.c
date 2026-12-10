#include "../../../../src/ewskills/embedded_c/bit_rotation_and_counting/rotate_left.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  const uint8_t actual = rotate_left(0b10110000, 1);
  TEST_ASSERT_EQUAL(0b01100001, actual);
}

static void test_two(void) {
  const uint8_t actual = rotate_left(0b10000001, 2);
  TEST_ASSERT_EQUAL(0b00000110, actual);
}

static void test_three(void) {
  const uint8_t actual = rotate_left(0b11111111, 4);
  TEST_ASSERT_EQUAL(0b11111111, actual);
}

// int main() {
//   uint8_t reg, n;
//   scanf("%hhu %hhu", &reg, &n);
//   printf("%u", rotate_left(reg, n));
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  RUN_TEST(test_three);
  return UNITY_END();
}

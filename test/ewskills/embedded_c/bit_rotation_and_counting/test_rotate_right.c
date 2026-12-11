#include "../../../../src/ewskills/embedded_c/bit_rotation_and_counting/rotate_right.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  const uint32_t actual = rotate_right(0b00000000000000000000000000001111, 4);
  TEST_ASSERT_EQUAL(0b11110000000000000000000000000000, actual);
}

static void test_two(void) {
  const uint32_t actual = rotate_right(0b00000000000000000000000000000001, 1);
  TEST_ASSERT_EQUAL(0b10000000000000000000000000000000, actual);
}

static void test_three(void) {
  const uint32_t actual = rotate_right(0b10000000000000000000000000000000, 2);
  TEST_ASSERT_EQUAL(0b00100000000000000000000000000000, actual);
}

// int main() {
//     uint32_t reg;
//     uint8_t n;
//     scanf("%u %hhu", &reg, &n);
//     printf("%u", rotate_right(reg, n));
//     return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  RUN_TEST(test_three);
  return UNITY_END();
}

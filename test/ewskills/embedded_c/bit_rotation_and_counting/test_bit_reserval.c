#include "../../../../src/ewskills/embedded_c/bit_rotation_and_counting/bit_reversal.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  const uint8_t actual = reverse_bits(0b00011010);
  TEST_ASSERT_EQUAL(0b01011000, actual);
}
static void test_two(void) {
  const uint8_t actual = reverse_bits(0b10110000);
  TEST_ASSERT_EQUAL(0b00001101, actual);
}

static void test_three(void) {
  const uint8_t actual = reverse_bits(0b11111111);
  TEST_ASSERT_EQUAL(0b11111111, actual);
}

// int main() {
//   uint8_t val;
//   scanf("%hhu", &val);
//
//   uint8_t result = reverse_bits(val);
//   printf("%u", result);
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  RUN_TEST(test_three);
  return UNITY_END();
}

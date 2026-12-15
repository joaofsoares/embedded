#include "../../../../src/ewskills/embedded_c/bit_rotation_and_counting/compress_interleaved_bits.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  const uint8_t actual = compress_bits(20548); // Binary: 0101000001000100
  TEST_ASSERT_EQUAL(202, actual);
}

static void test_two(void) {
  const uint8_t actual = compress_bits(21845); // Binary: 0101010101010101
  TEST_ASSERT_EQUAL(255, actual);
}

static void test_three(void) {
  const uint8_t actual = compress_bits(1); // Binary: 0000000000000001
  TEST_ASSERT_EQUAL(1, actual);
}

// int main() {
//   uint16_t val;
//   scanf("%hu", &val);
//
//   uint8_t result = compress_bits(val);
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

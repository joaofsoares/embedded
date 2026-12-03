#include "../../../../../embedded/src/ewskills/embedded_c/bit_field/clear_specific_bits.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  const uint32_t actual = clear_bits(0b11111111, 4, 4);
  TEST_ASSERT_EQUAL(0b00001111, actual);
}

static void test_two(void) {
  const uint32_t actual = clear_bits(0b00001111, 0, 2);
  TEST_ASSERT_EQUAL(0b00001100, actual);
}

// int main(void) {
//   uint32_t reg;
//   uint8_t pos, len;
//   scanf("%u %hhu %hhu", &reg, &pos, &len);
//   printf("%u", clear_bits(reg, pos, len));
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  return UNITY_END();
}

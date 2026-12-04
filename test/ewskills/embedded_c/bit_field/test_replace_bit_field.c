#include "../../../../../embedded/src/ewskills/embedded_c/bit_field/replace_bit_field.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  const uint32_t actual = replace_field(0b11111111, 0b0000, 4, 4);
  TEST_ASSERT_EQUAL(0b00001111, actual);
}

static void test_two(void) {
  const uint32_t actual = replace_field(0b00001111, 0b10, 1, 2);
  TEST_ASSERT_EQUAL(0b00001101, actual);
}

// int main(void) {
//   uint32_t reg, val;
//   uint8_t pos, len;
//   scanf("%u %u %hhu %hhu", &reg, &val, &pos, &len);
//   printf("%u", replace_field(reg, val, pos, len));
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  return UNITY_END();
}

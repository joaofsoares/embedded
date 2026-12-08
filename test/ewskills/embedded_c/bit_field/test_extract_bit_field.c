#include "../../../../src/ewskills/embedded_c/bit_field/extract_bit_field.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  const uint32_t actual =
      extract_field(0b10110110011100000000000000000000, 28, 4);
  TEST_ASSERT_EQUAL(0b1011, actual);
}

static void test_two(void) {
  const uint32_t actual =
      extract_field(0b00000000000000000000000011111111, 0, 8);
  TEST_ASSERT_EQUAL(0b11111111, actual);
}

// int main() {
//   uint32_t reg;
//   uint8_t pos, len;
//   scanf("%u %hhu %hhu", &reg, &pos, &len);
//   printf("%u", extract_field(reg, pos, len));
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  return UNITY_END();
}

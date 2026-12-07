#include "../../../../src/ewskills/embedded_c/bit_field/set_baud_rate_field.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  const uint32_t actual =
      set_baud_rate(0b00000000000000000000000000000000, 0b1010);
  TEST_ASSERT_EQUAL(0b00000000000000000000101000000000, actual);
}

static void test_two(void) {
  const uint32_t actual =
      set_baud_rate(0b11111111111111111111111111111111, 0b0000);
  TEST_ASSERT_EQUAL(0b11111111111111111111000011111111, actual);
}

// int main() {
//   uint32_t reg;
//   uint8_t baud;
//   scanf("%u %hhu", &reg, &baud);
//   printf("%u", set_baud_rate(reg, baud));
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  return UNITY_END();
}

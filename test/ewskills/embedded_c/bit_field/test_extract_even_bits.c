#include "../../../../src/ewskills/embedded_c/bit_field/extract_even_bits.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  const uint32_t actual = extract_even_bits(0b01010101);
  TEST_ASSERT_EQUAL(0b1111, actual);
}

static void test_two(void) {
  const uint32_t actual = extract_even_bits(0b10101010);
  TEST_ASSERT_EQUAL(0b0000, actual);
}

// int main() {
//   uint32_t reg;
//   scanf("%u", &reg);
//   printf("%u", extract_even_bits(reg));
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  return UNITY_END();
}

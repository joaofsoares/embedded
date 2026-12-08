#include "../../../../../embedded/src/ewskills/embedded_c/bit_field/extract_bit_field_ii.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  const uint8_t actual = extract_field(0x01F0);
  TEST_ASSERT_EQUAL(31, actual);
}

static void test_two(void) {
  const uint8_t actual = extract_field(0x0000);
  TEST_ASSERT_EQUAL(0, actual);
}

static void test_three(void) {
  const uint8_t actual = extract_field(0x00B0);
  TEST_ASSERT_EQUAL(11, actual);
}

static void test_four(void) {
  const uint8_t actual = extract_field(0x03F0);
  TEST_ASSERT_EQUAL(31, actual);
}

// int main() {
//   uint16_t reg;
//   scanf("%hx", &reg);
//   printf("%u", extract_field(reg));
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  RUN_TEST(test_three);
  RUN_TEST(test_four);
  return UNITY_END();
}

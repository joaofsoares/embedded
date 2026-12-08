#include "../../../../src/ewskills/embedded_c/bit_field/pack_multiple_fields.c"

#include "../../../../Unity-2.7.0/src/unity.c"
#include <stdint.h>

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  const uint16_t actual = pack_register(3, 10, 12);
  TEST_ASSERT_EQUAL(12371, actual);
}

static void test_two(void) {
  const uint16_t actual = pack_register(7, 31, 63);
  TEST_ASSERT_EQUAL(64767, actual);
}

static void test_three(void) {
  const uint16_t actual = pack_register(4, 16, 8);
  TEST_ASSERT_EQUAL(8324, actual);
}

// int main() {
//   uint8_t mode, speed, status;
//   scanf("%hhu %hhu %hhu", &mode, &speed, &status);
//
//   uint16_t reg = pack_register(mode, speed, status);
//   printf("%u", reg);
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  RUN_TEST(test_three);
  return UNITY_END();
}

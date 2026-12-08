#include "../../../../src/ewskills/embedded_c/bit_field/extract_modify_field.c"

#include "../../../../Unity-2.7.0/src/unity.c"
#include <stdint.h>

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  const uint32_t actual = update_register(0x00003C00);
  TEST_ASSERT_EQUAL(0x00004000, actual);
}

static void test_two(void) {
  const uint32_t actual = update_register(0x00000000);
  TEST_ASSERT_EQUAL(0x00000400, actual);
}

static void test_three(void) {
  const uint32_t actual = update_register(0x00007C00);
  TEST_ASSERT_EQUAL(0x00007C00, actual);
}

// int main() {
//   uint32_t reg;
//   scanf("%u", &reg);
//   uint32_t updated = update_register(reg);
//   printf("%u", updated);
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  RUN_TEST(test_three);
  return UNITY_END();
}

#include "../../../../src/ewskills/embedded_c/bit_field/data_transmission.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  uint8_t actual[4] = {0};
  convert_to_big_endian(0x12345678, actual);

  TEST_ASSERT_EQUAL(0x12, actual[0]);
  TEST_ASSERT_EQUAL(0x34, actual[1]);
  TEST_ASSERT_EQUAL(0x56, actual[2]);
  TEST_ASSERT_EQUAL(0x78, actual[3]);
}

static void test_two(void) {
  uint8_t actual[4] = {0};
  convert_to_big_endian(0x01020304, actual);

  TEST_ASSERT_EQUAL(1, actual[0]);
  TEST_ASSERT_EQUAL(2, actual[1]);
  TEST_ASSERT_EQUAL(3, actual[2]);
  TEST_ASSERT_EQUAL(4, actual[3]);
}

// int main() {
//   uint32_t value;
//   uint8_t arr[4];
//   scanf("%u", &value);
//   convert_to_big_endian(value, arr);
//   for (int i = 0; i < 4; i++) {
//     printf("%u", arr[i]);
//     if (i < 3) {
//       printf(" ");
//     }
//   }
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  return UNITY_END();
}

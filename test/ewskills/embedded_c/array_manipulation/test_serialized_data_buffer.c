#include "../../../../src/ewskills/embedded_c/array_manipulation/serialized_data_buffer.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  char *actual = build_packet(0x01, 0x1234, 1, 0xAABBCCDD);
  TEST_ASSERT_EQUAL_STRING("165 1 52 18 1 221 204 187 170 90", actual);
}

static void test_two(void) {
  char *actual = build_packet(0xFF, 0x00FF, 0, 0x01020304);
  TEST_ASSERT_EQUAL_STRING("165 255 255 0 0 4 3 2 1 90", actual);
}

// int main() {
//   uint8_t cmd, status;
//   uint16_t val;
//   uint32_t crc;
//
//   scanf("%hhu %hu %hhu %u", &cmd, &val, &status, &crc);
//   build_packet(cmd, val, status, crc);
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  return UNITY_END();
}

#include "../../../../src/ewskills/embedded_c/pointers/pointer_swap.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void test_one(void) {
  int a = 10;
  int b = 20;

  swap(&a, &b);

  TEST_ASSERT_EQUAL(20, a);
  TEST_ASSERT_EQUAL(10, b);
}

static void test_two(void) {
  int a = -5;
  int b = 15;

  swap(&a, &b);

  TEST_ASSERT_EQUAL(15, a);
  TEST_ASSERT_EQUAL(-5, b);
}

// int main() {
//   int a, b;
//   scanf("%d %d", &a, &b);
//
//   swap(&a, &b);
//
//   printf("a = %d ", a);
//   printf("b = %d", b);
//
//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(test_one);
  RUN_TEST(test_two);
  return UNITY_END();
}

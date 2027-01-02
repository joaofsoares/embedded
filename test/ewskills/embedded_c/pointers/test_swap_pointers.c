#include "../../../../src/ewskills/embedded_c/pointers/swap_pointers.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void testOne(void) {
  int a = 10;
  int b = 20;

  int *ptr_a = &a;
  int *ptr_b = &b;

  swap_pointers(&ptr_a, &ptr_b);

  TEST_ASSERT_EQUAL(20, a);
  TEST_ASSERT_EQUAL(10, b);
}

static void testTwo(void) {
  int a = 5;
  int b = 15;

  int *ptr_a = &a;
  int *ptr_b = &b;

  swap_pointers(&ptr_a, &ptr_b);

  TEST_ASSERT_EQUAL(15, a);
  TEST_ASSERT_EQUAL(5, b);
}

// int main() {
//   int a, b;
//   scanf("%d %d", &a, &b);

//   int *p1 = &a;
//   int *p2 = &b;

//   swap_pointers(&p1, &p2);

//   printf("%d %d", *p1, *p2);

//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(testOne);
  RUN_TEST(testTwo);
  return UNITY_END();
}

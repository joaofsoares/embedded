#include "../../../../src/ewskills/embedded_c/pointers/double_pointer.c"

#include "../../../../Unity-2.7.0/src/unity.c"

void setUp(void) {}

void tearDown(void) {}

static void testOne(void) {
  int p1 = 10;
  int p2 = 50;

  int *ptr = &p1;

  const int actual = reassign_based_on_value(&ptr, &p2);
  TEST_ASSERT_EQUAL(50, actual);
}

static void testTwo(void) {
  int p1 = 7;
  int p2 = 100;

  int *ptr = &p1;

  const int actual = reassign_based_on_value(&ptr, &p2);
  TEST_ASSERT_EQUAL(7, actual);
}

static void testThree(void) {
  int p1 = 22;
  int p2 = 88;

  int *ptr = &p1;

  const int actual = reassign_based_on_value(&ptr, &p2);
  TEST_ASSERT_EQUAL(88, actual);
}

// int main() {
//   int n1, n2;
//   scanf("%d %d", &n1, &n2);

//   int *p = &n1;

//   reassign_based_on_value(&p, &n2);

//   printf("%d", *p);

//   return 0;
// }

int main(void) {
  UNITY_BEGIN();
  RUN_TEST(testOne);
  RUN_TEST(testTwo);
  RUN_TEST(testThree);
  return UNITY_END();
}

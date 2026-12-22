static void swap(int *p1, int *p2) {
  const int tmp = *p1;
  *p1 = *p2;
  *p2 = tmp;
}

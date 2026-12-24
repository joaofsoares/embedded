static void swap(int *a, int *b) {
  const int tmp = *a;
  *a = *b;
  *b = tmp;
}

static void reverse_array(int *ptr, int n) {
  int i = 0;
  int j = n - 1;

  while (i < j) {

    swap(&ptr[i], &ptr[j]);

    i++;
    j--;
  }
}

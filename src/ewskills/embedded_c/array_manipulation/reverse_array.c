static void swap(int *a, int *b) {
  const int tmp = *a;
  *a = *b;
  *b = tmp;
}

static void reverse_array(int arr[], const int n) {
  int init = 0;
  int end = n - 1;

  while (init < end) {
    swap(&arr[init], &arr[end]);

    end--;
    init++;
  }
}

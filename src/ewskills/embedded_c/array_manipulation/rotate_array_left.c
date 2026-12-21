static void reverse(int arr[], int left, int right) {
  while (left < right) {
    const int temp = arr[left];
    arr[left] = arr[right];
    arr[right] = temp;

    left++;
    right--;
  }
}

static void rotate_left(int arr[], int n, int k) {
  if (n <= 1)
    return;

  k %= n;

  reverse(arr, 0, k - 1);
  reverse(arr, k, n - 1);
  reverse(arr, 0, n - 1);
}

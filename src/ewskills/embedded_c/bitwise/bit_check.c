static int isKthBitSet(const int n, const int k) {
  return (n & (1 << k)) ? 1 : 0;
}

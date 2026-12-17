#define POS 5

static int toggleFifthBit(int reg) {
  reg ^= (1 << POS); // Toggle bit
  return reg;
}

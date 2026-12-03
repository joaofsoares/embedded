#include <stdint.h>
#include <stdio.h>

// clear all bits in the register
#define CLEAR_REGISTER(reg) (reg = 0x00)

// fill register with 1
#define FILL_REGISTER(reg) (reg = 0xFF)

// clear will always turn bit in zero even it is already
#define CLEAR_BIT(reg, mask, position) (reg &= ~(mask << position))

// set a bit in register based on mask and position
#define SET_BIT(reg, mask, bit, position) (reg |= ((mask & bit) << position))

static void print_binary(const uint8_t val) {
  // iterate over bits
  for (int i = 7; i >= 0; i--) {
    const uint8_t bit = (val >> i) & 0x01; // get bit
    printf("%d", bit);
  }
  printf("\n");
}

int main(void) {
  uint8_t reg;
  CLEAR_REGISTER(reg);
  print_binary(reg); // 0000 0000

  for (size_t i = 0; i < 8; i++) {
    CLEAR_BIT(reg, 0x01, i);
  }
  print_binary(reg); // 0000 0000

  SET_BIT(reg, 0x01, 1U, 0U);
  print_binary(reg); // 0000 0001

  CLEAR_REGISTER(reg);
  SET_BIT(reg, 0x03, 1U, 1U); // set 1 to bit 1-2
  print_binary(reg);          // 0000 0010

  CLEAR_BIT(reg, 0x03, 1U); // clear bit 1-2
  print_binary(reg);        // 0000 0000

  SET_BIT(reg, 0x03, 2U, 1U); // set 2 to bit 1-2
  print_binary(reg);          // 0000 0100

  CLEAR_REGISTER(reg);
  SET_BIT(reg, 0x07, 5U, 4U); // 5U = 101
  print_binary(reg);          // 0101 0000

  CLEAR_BIT(reg, 0x07, 4U); // clear mask 3 bits starting in position 4
  print_binary(reg);        // 00000000

  SET_BIT(reg, 0x07, 7U, 4U); // 7U = 111
  print_binary(reg);          // 0111 0000

  CLEAR_REGISTER(reg);
  print_binary(reg); // 0000 0000
  FILL_REGISTER(reg);
  print_binary(reg); // 1111 1111

  CLEAR_REGISTER(reg);
  print_binary(reg); // 0000 0000
  SET_BIT(reg, 0xFF, 255U, 0U);
  print_binary(reg); // 1111 1111

  return 0;
}

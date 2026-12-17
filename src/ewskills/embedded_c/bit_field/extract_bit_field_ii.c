#include <stdint.h>

static uint8_t extract_field(const uint16_t reg) { return (reg >> 4U) & 0x1F; }

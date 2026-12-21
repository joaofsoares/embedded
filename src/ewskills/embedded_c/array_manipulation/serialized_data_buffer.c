#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

static char *build_packet(uint8_t command, uint16_t value, uint8_t status,
                   uint32_t checksum) {

  char *str = (char *)malloc(255);
  uint8_t buffer[10];

  buffer[0] = 0xA5;
  buffer[1] = command;

  buffer[2] = (uint8_t)(value & 0xFF);
  buffer[3] = (uint8_t)((value >> 8) & 0xFF);

  buffer[4] = status;

  buffer[5] = (uint8_t)(checksum & 0xFF);
  buffer[6] = (uint8_t)((checksum >> 8) & 0xFF);
  buffer[7] = (uint8_t)((checksum >> 16) & 0xFF);
  buffer[8] = (uint8_t)((checksum >> 24) & 0xFF);

  buffer[9] = 0x5A;

  printf("%d", buffer[0]);
  snprintf(str, 255, "%d", buffer[0]);
  for (size_t i = 1; i < 10; i++) {
    printf(" %d", buffer[i]);
    snprintf(str, 255, "%s %d", str, buffer[i]);
  }
  printf("\n");

  return str;
}

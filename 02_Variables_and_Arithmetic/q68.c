/* Unit 02 - Q68 (c-2-67): Bits 8 - pack and unpack a CAN signal byte */
#include <stdio.h>

int main(void) {
    unsigned int gear_in = 5u;
    unsigned int door_in = 1u;
    unsigned int lights_in = 1u;
    unsigned int packed = (gear_in & 0x07u) | ((door_in & 0x01u) << 3) | ((lights_in & 0x01u) << 4);

    unsigned int rx = 0x2Au; /* 0010 1010 */
    unsigned int gear_out = rx & 0x07u;
    unsigned int door_out = (rx >> 3) & 0x01u;
    unsigned int lights_out = (rx >> 4) & 0x01u;
    unsigned int unused_bits = rx & 0xE0u;

    printf("Packed (gear=%u, door=%u, lights=%u): 0x%02X\n", gear_in, door_in, lights_in, packed);
    printf("Unpacked 0x%02X: gear=%u, door=%u, lights=%u\n", rx, gear_out, door_out, lights_out);
    printf("Extra bit(s) set outside fields 0-4: 0x%02X (bit 5)\n", unused_bits);

    return 0;
}

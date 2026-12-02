#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

// Function prototypes
uint32_t pack_data(uint32_t speed, uint32_t angle,
                   uint32_t brakes, uint32_t lights);

void unpack_data(uint32_t packet);

int main(void) {
    uint32_t speed = 120;
    uint32_t angle = 90;
    uint32_t brakes = 1;
    uint32_t lights = 1;

    printf("--- Original data ---\n");
    printf("Speed: %" PRIu32 "\n", speed);
    printf("Steering angle: %" PRIu32 "\n", angle);
    printf("Brakes: %" PRIu32 "\n", brakes);
    printf("Lights: %" PRIu32 "\n", lights);

    uint32_t packet = pack_data(speed, angle,
                                brakes, lights);

    printf("\nPacked data: 0x%08" PRIX32 "\n", packet);

    unpack_data(packet);

    return 0;
}

// Pack telemetry into a 32-bit word
uint32_t pack_data(uint32_t speed, uint32_t angle,
                   uint32_t brakes, uint32_t lights) {
    return (speed & 0xFFu)
         | ((angle & 0xFFu) << 8)
         | ((brakes & 1u) << 16)
         | ((lights & 1u) << 17);
}

// Extract the original parameters
void unpack_data(uint32_t packet) {
    uint32_t speed = packet & 0xFFu;
    uint32_t angle = (packet >> 8) & 0xFFu;
    uint32_t brakes = (packet >> 16) & 1u;
    uint32_t lights = (packet >> 17) & 1u;

    printf("\n--- Unpacked data ---\n");
    printf("Speed: %" PRIu32 "\n", speed);
    printf("Steering angle: %" PRIu32 "\n", angle);
    printf("Brakes: %" PRIu32 "\n", brakes);
    printf("Lights: %" PRIu32 "\n", lights);
}
#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

void configure_register(uint32_t *reg);
int check_status_flag(const uint32_t *reg, uint8_t bit_pos);

int main(void) {
    uint32_t reg = 0x40000004;

    printf("Original register: 0x%08" PRIX32 "\n", reg);

    configure_register(&reg);

    printf("Final register:    0x%08" PRIX32 "\n", reg);

    printf("Bit 30 state: %d\n",
           check_status_flag(&reg, 30));

    return 0;
}

void configure_register(uint32_t *reg) {
    if (reg == NULL) {
        return;
    }

    // Set bit 8
    *reg |= (UINT32_C(1) << 8);
    printf("After setting bit 8:   0x%08" PRIX32 "\n", *reg);

    // Clear bit 2
    *reg &= ~(UINT32_C(1) << 2);
    printf("After clearing bit 2:  0x%08" PRIX32 "\n", *reg);

    // Toggle bit 13
    *reg ^= (UINT32_C(1) << 13);
    printf("After toggling bit 13: 0x%08" PRIX32 "\n", *reg);
}

int check_status_flag(const uint32_t *reg, uint8_t bit_pos) {
    if (reg == NULL || bit_pos >= 32) {
        return 0;
    }

    return (*reg & (UINT32_C(1) << bit_pos)) != 0;
}
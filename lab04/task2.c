#include <stdio.h>
#include <stdint.h>

// Function prototypes
uint32_t set_bit(uint32_t reg, int n);
uint32_t clear_bit(uint32_t reg, int n);
uint32_t toggle_bit(uint32_t reg, int n);
int check_bit(uint32_t reg, int n);
void print_binary(uint32_t reg);

int main(void) {
    uint32_t reg = 0x40000002;

    printf("Original register:\n");
    print_binary(reg);

    reg = set_bit(reg, 6);
    printf("\nAfter setting bit 6:\n");
    print_binary(reg);

    reg = clear_bit(reg, 1);
    printf("\nAfter clearing bit 1:\n");
    print_binary(reg);

    reg = toggle_bit(reg, 8);
    printf("\nAfter toggling bit 8:\n");
    print_binary(reg);

    printf("\nBit 30 state: %d\n", check_bit(reg, 30));

    return 0;
}

uint32_t set_bit(uint32_t reg, int n) {
    return reg | (UINT32_C(1) << n);
}

uint32_t clear_bit(uint32_t reg, int n) {
    return reg & ~(UINT32_C(1) << n);
}

uint32_t toggle_bit(uint32_t reg, int n) {
    return reg ^ (UINT32_C(1) << n);
}

int check_bit(uint32_t reg, int n) {
    return (reg & (UINT32_C(1) << n)) != 0;
}

void print_binary(uint32_t reg) {
    for (int i = 31; i >= 0; i--) {
        printf("%d", (int)((reg >> i) & 1u));

        if (i % 4 == 0 && i != 0) {
            printf(" ");
        }
    }

    printf("\n");
}
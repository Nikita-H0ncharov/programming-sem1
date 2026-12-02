#include <stdio.h>

int main(void) {
    // Data type sizes
    printf("--- Data type sizes ---\n");

    printf("Size of char:      %zu byte(s)\n", sizeof(char));
    printf("Size of short:     %zu byte(s)\n", sizeof(short));
    printf("Size of int:       %zu byte(s)\n", sizeof(int));
    printf("Size of long:      %zu byte(s)\n", sizeof(long));
    printf("Size of long long: %zu byte(s)\n", sizeof(long long));
    printf("Size of float:     %zu byte(s)\n", sizeof(float));
    printf("Size of double:    %zu byte(s)\n", sizeof(double));
    printf("Size of void*:     %zu byte(s)\n", sizeof(void*));

    // Integer overflow demonstration
    unsigned char byte_test = 255;

    printf("\n--- Integer Overflow ---\n");
    printf("Before: DEC = %u, HEX = 0x%02X\n",
           (unsigned int)byte_test, (unsigned int)byte_test);

    byte_test = byte_test + 1;

    printf("After:  DEC = %u, HEX = 0x%02X\n",
           (unsigned int)byte_test, (unsigned int)byte_test);

    return 0;
}
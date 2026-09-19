#include <stdio.h>

int main(void) {
    // 1. Визначення та виведення розмірів типів даних у байтах
    printf("--- Розміри типів даних (у байтах) ---\n");
    printf("Size of char:        %zu byte(s)\n", sizeof(char));
    printf("Size of short:       %zu byte(s)\n", sizeof(short));
    printf("Size of int:         %zu byte(s)\n", sizeof(int));
    printf("Size of long:        %zu byte(s)\n", sizeof(long));
    printf("Size of long long:   %zu byte(s)\n", sizeof(long long));
    printf("Size of float:       %zu byte(s)\n", sizeof(float));
    printf("Size of double:      %zu byte(s)\n", sizeof(double));
    printf("Size of void*:       %zu byte(s)\n\n", sizeof(void*));

    // 2. Оголошення змінної типу unsigned char
    unsigned char byte_test = 255;

    // 3. Початкове виведення значення (десятковий та шістнадцятковий формати)
    printf("--- Демонстрація Integer Overflow ---\n");
    printf("Початкове значення byte_test: DEC = %u, HEX = 0x%02X\n", byte_test, byte_test);

    // 4. Додавання одиниці та демонстрування переповнення
    byte_test = byte_test + 1;
    printf("Після додавання 1 (byte_test + 1): DEC = %u, HEX = 0x%02X\n", byte_test, byte_test);

    return 0;
}
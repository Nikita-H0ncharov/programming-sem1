#include <stdio.h>

#define SIZE 256

int main(void) {
    char str[SIZE];
    int a = 0, e = 0, i = 0;
    int o = 0, u = 0, y = 0;

    printf("Enter text: ");

    if (fgets(str, sizeof(str), stdin) == NULL) {
        printf("Input error!\n");
        return 1;
    }

    // Count vowels manually
    for (int j = 0; str[j] != '\0'; j++) {
        switch (str[j]) {
            case 'a':
            case 'A':
                a++;
                break;

            case 'e':
            case 'E':
                e++;
                break;

            case 'i':
            case 'I':
                i++;
                break;

            case 'o':
            case 'O':
                o++;
                break;

            case 'u':
            case 'U':
                u++;
                break;

            case 'y':
            case 'Y':
                y++;
                break;
        }
    }

    printf("\n--- Vowel frequency ---\n");
    printf("A: %d\n", a);
    printf("E: %d\n", e);
    printf("I: %d\n", i);
    printf("O: %d\n", o);
    printf("U: %d\n", u);
    printf("Y: %d\n", y);

    printf("Total vowels: %d\n", a + e + i + o + u + y);

    return 0;
}
#include <stdio.h>

int main() {
    int number = 12345;
    int result = 0;
    int digit;

    while (number > 0) {
        digit = number % 10;          // L?y ch? s? cu?i
        result = result * 10 + digit; // Ghép ch? s? vào k?t qu?
        number = number / 10;         // B? ch? s? cu?i
    }

    printf("So dao nguoc la: %d\n", result);
    return 0;
}

#include <stdio.h>

int main() {
    int number = 12345;
    int sum = 0;
    int temp = number;

    while (temp > 0) {
        sum += temp % 10;  // L?y ch? s? cu?i cùng và c?ng vào t?ng
        temp /= 10;        // B? ch? s? cu?i cùng
    }

    printf("Tong cac chu so cua %d la: %d\n", number, sum);

    return 0;
}


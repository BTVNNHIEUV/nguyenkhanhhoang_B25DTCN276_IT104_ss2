#include <stdio.h>

int main() {
    int a = 12;          // bien so nguyen thu nhat
    int b = 4;           // bien so nguyen thu hai

    int tong = a + b;    // tong cua hai so
    int hieu = a - b;    // hieu cua hai so
    int tich = a * b;    // tich cua hai so
    float thuong = (float)a / b; // thuong cua hai so (ep kieu de co ket qua thap phan)

    printf("Tong = %d\n", tong);
    printf("Hieu = %d\n", hieu);
    printf("Tich = %d\n", tich);
    printf("Thuong = %.2f\n", thuong);

    return 0;
}

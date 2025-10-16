#include <stdio.h>

int main() {
    int a = 10;          // bien so nguyen thu nhat
    int b = 20;          // bien so nguyen thu hai
    float c = 5.5;       // bien so thuc

    float tong = a + b + c;       // tong cua 3 so, luu vao bien kieu float
    int tong_nguyen = a + b + (int)c; // tong phan nguyen cua 3 so, luu vao bien kieu int

    printf("So thu nhat (int): %d\n", a);
    printf("So thu hai (int): %d\n", b);
    printf("So thu ba (float): %.2f\n", c);
    printf("Tong cua 3 so = %.2f\n", tong);
    printf("Tong phan nguyen cua 3 so = %d\n", tong_nguyen);

    return 0;
}








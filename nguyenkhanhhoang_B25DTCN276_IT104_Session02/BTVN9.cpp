#include <stdio.h>
#include <math.h>  // Thu vi?n cho hàm pow() và sqrt()

int main() {
    int a = 2, b = 3, c = 1;
    double A;

    A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);

    printf("Gia tri cua A = %.2f\n", A);

    return 0;
}

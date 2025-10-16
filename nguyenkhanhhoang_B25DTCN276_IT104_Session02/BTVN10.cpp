#include <stdio.h>
#include <math.h>  // dùng cho sqrt() và pow(), fabs()

int main() {
    int a = 3, b = 4, c = 2;
    double S;

    S = (sqrt(pow(a, 2) + pow(b, 2)) / (c + 1)) + ((double)a * b / c) - sqrt(fabs(a - b) + pow(c, 2));

    printf("Gia tri cua S = %.2f\n", S);

    return 0;
}

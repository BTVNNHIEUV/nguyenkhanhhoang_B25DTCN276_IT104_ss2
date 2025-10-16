#include <stdio.h>

int main() {
    int a = 5;   // bien so nguyen a
    int b = 3;   // bien so nguyen b
    int c = 2;   // bien so nguyen c
    int d = 1;   // bien so nguyen d

    int A = a * b - 2 * c + 3 * (a - d); // tinh gia tri bieu thuc A

    printf("Gia tri cua bieu thuc A = %d\n", A);

    return 0;
}

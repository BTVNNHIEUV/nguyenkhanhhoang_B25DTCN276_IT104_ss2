#include <stdio.h>

int main() {
    int dai = 8;               // chieu dai hinh chu nhat
    int rong = 5;              // chieu rong hinh chu nhat

    int chuvi = 2 * (dai + rong); // tinh chu vi
    int dientich = dai * rong;    // tinh dien tich

    printf("Chieu dai = %d\n", dai);
    printf("Chieu rong = %d\n", rong);
    printf("Chu vi hinh chu nhat = %d\n", chuvi);
    printf("Dien tich hinh chu nhat = %d\n", dientich);

    return 0;
}

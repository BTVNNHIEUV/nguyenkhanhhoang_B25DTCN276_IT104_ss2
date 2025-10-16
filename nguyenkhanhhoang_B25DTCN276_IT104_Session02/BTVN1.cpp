#include <stdio.h>

int main() {
    short a = 10;                 // so nguyen nho, 2 byte
    int b = 100;                  // so nguyen, 4 byte
    long c = 1000L;               // so nguyen lon, 4 hoac 8 byte
    long long d = 10000LL;        // so nguyen rat lon, 8 byte

    unsigned short e = 20;        // so nguyen khong dau, 2 byte
    unsigned int f = 200;         // so nguyen khong dau, 4 byte
    unsigned long g = 2000UL;     // so nguyen lon khong dau, 4 hoac 8 byte
    unsigned long long h = 20000ULL; // so nguyen rat lon khong dau, 8 byte

    char i = 'A';                 // ky tu, 1 byte

    printf("short a = %d\n", a);
    printf("int b = %d\n", b);
    printf("long c = %ld\n", c);
    printf("long long d = %lld\n", d);
    printf("unsigned short e = %u\n", e);
    printf("unsigned int f = %u\n", f);
    printf("unsigned long g = %lu\n", g);
    printf("unsigned long long h = %llu\n", h);
    printf("char i = %c\n", i);

    return 0;
}

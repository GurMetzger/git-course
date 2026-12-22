#include <stdio.h>

int main(void) {
    // byte(1) short(2) int(4) long(8)
    // float(4) double(8)

    int num = 25; // int - 4 bytes in memory
    int* pointerToNum = &num; // pointer - 8 bytes in memory

    char message[64]; // 1 byte per 1 char in memory

    *pointerToNum = 33;
    // printf("num: %d\n", *pointerToNum);
    // printf("size of num: %zu bytes\n", sizeof(num));

    puts("special hotfix EXTREMELY important");

    int x, y = 3;
    double z;
    z = x = y / 2 * 1.5;
    printf("%.2f\n", z);

    // printf("hello %d", 999);
    return 0;
}

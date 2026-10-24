#include <stdio.h>

// BITWISE OPERATORS = special operators used in bit level programming (for binary)

int main()
{

    // & = AND
    // | = OR
    // ^ = XOR
    // <<  left shift
    // >>  right shift

    int x = 6;  //    6 = 00000110
    int y = 12; //   12 = 00001100
    int z = 0;  //    0 = 00000000

    z = x & y; // 4
    printf("AND(&) = %d\n", z);
    z = x | y; // 14
    printf("OR(|) = %d\n", z);
    z = x ^ y; // 10
    printf("XOR(^) = %d\n", z);
    z = x << y; // 24576
    printf("Left shift(<<) = %d\n", z);
    z = x >> y; // 0
    printf("Right shift(>>) = %d\n", z);

    return 0;
}
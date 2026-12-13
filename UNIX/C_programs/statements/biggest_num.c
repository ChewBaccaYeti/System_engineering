#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

void biggestNum(void)
{
    int a = rand() % 10;
    int b = rand() % 10;
    int c = rand() % 10;
    int d;
    int z;

    if (a > b)
    {
        if (a > c)
        {
            z = a;
        }
        else
        {
            z = c;
        }
    }
    else
    {
        if (b > c)
        {
            z = b;
        }
        else
        {
            z = c;
        }
    }
    printf("max({%d}, {%d}, {%d}) = {%d}\n", a, b, c, z);

    if (a == 0)
    {
        if (b == 0)
        {
            if (c == 0)
            {
                printf("Every x is a solution");
            }
            else
            {
                printf("No solution");
            }
        }
        else
        {
            printf("One real root quadrat x = {%d}", -c / b);
        }
    }
    else
    {
        d = b * b - 4 * a * c;
        if (d > c)
        {
            printf("x1 = {%d}", (int)(-b + sqrt(d)) / (2 * a));
            printf("x2 = {%d}", (int)(-b - sqrt(d)) / (2 * a));
        }
        else if (d == 0)
        {
            printf("x1,2 = {%d}", -b / (2 * a));
        }
        else
        {
            printf("No real roots.");
        }
    }
};

int main(void)
{
    srand((unsigned)time(NULL));
    biggestNum();
    return 0;
};
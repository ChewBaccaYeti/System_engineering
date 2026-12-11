#include <stdbool.h>
#include <stdio.h>

bool checkYear(int year)
{
    if (year % 400 == 0)
    {
        return true;
    }

    else if (year % 100 == 0)
    {
        return false;
    }

    else if (year % 4 == 0)
    {
        return true;
    }

    else
    {
        return false;
    }
};

int main()
{
    int year = 0;
    printf("Enter the year: ");
    scanf("%d", &year);

    if (checkYear(year))
    {
        printf("Leap Year");
    }
    else
    {
        printf("Not a Leap Year");
    }
    return 0;
};
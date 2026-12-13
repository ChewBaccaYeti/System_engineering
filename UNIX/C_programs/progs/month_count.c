#include <stdio.h>

int main()
{
    typedef enum
    {
        JANUARY = 31,
        FEBRUARY = 28,
        MARCH = 31,
        APRIL = 30,
        MAY = 31,
        JUNE = 30,
        JULY = 31,
        AUGUST = 31,
        SEPTEMBER = 30,
        OCTOBER = 31,
        NOVEMBER = 30,
        DECEMBER = 31,
    } Months;

    static const Months first[] = {
        JANUARY,
        FEBRUARY,
        MARCH,
        APRIL,
        MAY,
        JUNE,
        JULY,
    };

    static const Months second[] = {AUGUST, SEPTEMBER, OCTOBER, NOVEMBER, DECEMBER};

    size_t first_count = sizeof first / sizeof first[0];
    size_t first_even = 0;
    size_t first_odd = 0;
    size_t second_count = sizeof second / sizeof second[0];
    size_t second_even = 0;
    size_t second_odd = 0;

    printf("\nFirst half of the year: 1-7 months: ");
    for (size_t i = 0; i < first_count; i++)
    {
        Months firstHalf = first[i];

        if (firstHalf % 2 == 0)
        {
            first_even++;
            printf("\nThis is Even Month: %d", (int)firstHalf);
        }
        else if (firstHalf % 2 == 1)
        {
            first_odd++;
            printf("\nThis is Odd Month: %d", (int)firstHalf);
        }
    };
    printf("\n");
    printf("Even: %zu, odd: %zu\n", first_even, first_odd);

    printf("\nSecond half of the year: 8-12 months: ");
    for (size_t i = 0; i < second_count; i++)
    {
        Months secondHalf = second[i];

        if (secondHalf % 2 == 0)
        {
            second_even++;
            printf("\nThis is Even Month: %d", (int)secondHalf);
        }
        else if (secondHalf % 2 == 1)
        {
            second_odd++;
            printf("\nThis is Odd Month: %d", (int)secondHalf);
        }
    };
    printf("\n");
    printf("Even: %zu, odd: %zu\n", second_even, second_odd);

    return 0;
};
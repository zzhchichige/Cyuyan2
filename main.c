#include <stdio.h>

int main()
{
    printf("100以内的水仙花数有：\n");

    for (int i = 0; i < 100; i++)
    {
        int num = i;
        int sum = 0;

        while (num > 0)
        {
            int digit = num % 10;
            sum += digit * digit * digit;
            num /= 10;
        }

        if (sum == i)
        {
            printf("%d\n", i);
        }
    }

    return 0;
}

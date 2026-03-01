#include <stdio.h>

int main(void)
{
    int num, digit;
    int sum = 0, oddCount = 0;

    scanf("%d", &num);

    while (num > 0)
    {
        digit = num % 10;
        sum += digit;

        if (digit % 2 != 0)
        {
            oddCount++;
        }

        num /= 10;
    }

    printf("%d\n", sum);
    printf("%d\n", oddCount);

    return 0;
}

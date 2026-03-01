#include <stdio.h>

int main(void)
{
    float price, total = 0;

    while (1)
    {
        scanf("%f", &price);

        if (price == 0)
        {
            break;
        }

        total += price;
    }

    if (total > 2000)
    {
        total = total - total * 0.15;
    }
    else
    {
        total = total - total * 0.05;
    }

    printf("%.2f\n", total);

    return 0;
}

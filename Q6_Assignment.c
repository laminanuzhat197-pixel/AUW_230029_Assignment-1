#include <stdio.h>

int main(void)
{
    int i;
    float hours, total = 0;
    int below2 = 0;

    for (i = 1; i <= 7; i++)
    {
        scanf("%f", &hours);
        total += hours;

        if (hours < 2)
        {
            below2++;
        }
    }

    printf("%.2f\n", total);
    printf("%.2f\n", total / 7);
    printf("%d\n", below2);

    return 0;
}

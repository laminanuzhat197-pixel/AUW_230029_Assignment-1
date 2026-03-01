#include <stdio.h>

int main(void)
{
    int age, day;
    scanf("%d %d", &age, &day);

    if (age < 10)
    {
        printf("60\n");
    }
    else
    {
        if (age <= 25)
        {
            if (day == 0)
            {
                printf("100\n");
            }
            else
            {
                printf("120\n");
            }
        }
        else
        {
            if (day == 0)
            {
                printf("140\n");
            }
            else
            {
                printf("160\n");
            }
        }
    }

    return 0;
}

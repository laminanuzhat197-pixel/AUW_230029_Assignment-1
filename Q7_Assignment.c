#include <stdio.h>

int main(void)
{
    int pin, i;

    for (i = 1; i <= 3; i++)
    {
        scanf("%d", &pin);

        if (pin == 5555)
        {
            printf("Access Granted\n");
            return 0;
        }
    }

    printf("Account Locked\n");

    return 0;
}

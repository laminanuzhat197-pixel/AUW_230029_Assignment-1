#include <stdio.h>

int main(void)
{
    int seat;
    int booked = 0, empty = 0;

    while (booked < 40)
    {
        scanf("%d", &seat);

        if (seat == 1)
        {
            booked++;
        }
        else if (seat == 0)
        {
            empty++;
        }
    }

    printf("%d\n", booked);
    printf("%d\n", empty);

    return 0;
}

#include <stdio.h>

int main(void)
{
    int battery, charger;
    scanf("%d %d", &battery, &charger);

    if (battery < 20 && charger == 0)
    {
        printf("Connect charger immediately\n");
    }
    else if (battery >= 20 && battery <= 80)
    {
        printf("Battery level normal\n");
    }
    else if (battery > 80 && charger == 1)
    {
        printf("Unplug charger to save battery health\n");
    }

    return 0;
}

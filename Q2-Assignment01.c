#include <stdio.h>

int main(void)
{
    int total, attended;
    scanf("%d %d", &total, &attended);

    float percentage = (attended * 100.0) / total;

    if (percentage >= 75)
    {
        printf("Allowed to sit in exam\n");
    }
    else
    {
        int required = (75 * total + 99) / 100;
        printf("Not allowed\n");
        printf("%d\n", required - attended);
    }

    return 0;
}

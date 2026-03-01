#include <stdio.h>

int main(void)
{
    char ch;
    int i, j;

    for (i = 1; i <= 4; i++)
    {
        ch = 'A';
        for (j = 1; j <= i; j++)
        {
            printf("%c", ch);
            ch++;
        }
        printf("\n");
    }

    return 0;
}Q

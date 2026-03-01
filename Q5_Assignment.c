#include <stdio.h>

int main(void)
{
    int type, password;
    scanf("%d %d", &type, &password);

    if (type == 1 && password == 1234)
    {
        printf("Welcome Admin Panel\n");
    }
    else if (type == 2 && password == 2222)
    {
        printf("Welcome Teacher Panel\n");
    }
    else if (type == 3 && password == 3333)
    {
        printf("Welcome Student Panel\n");
    }
    else
    {
        printf("Invalid password\n");
    }

    return 0;
}

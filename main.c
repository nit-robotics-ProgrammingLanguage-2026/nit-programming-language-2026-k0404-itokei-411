#include <stdio.h>

int main(void)
{
    int x;
    int y;

    scanf("%d", &x);

    y = x + 100;

    printf("%.15f\n", 1.0 / y);

    return 0;
}

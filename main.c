#include <stdio.h>

int main(void)
{
    int x;

    scanf("%d", &x);

    printf("%.15f\n", 1.0 / (x + 100));

    return 0;
}

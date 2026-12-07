#include <stdio.h>

int main(void) {
    int x;
    double y;

    scanf("%d", &x);

    y = 1.0 / (x + 100);

    printf("%.15f\n", y);

    return 0;
}

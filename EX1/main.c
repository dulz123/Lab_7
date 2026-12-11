#include <stdio.h>
static void calculate(int *x, int *y, int *z) {
    int a = *x, b = *y, c = *z;
    *x = a + b + c;
    *y = a - b;
    *z = a * c;
}

int main(void) {
    int x, y, z;
    puts("Enter three integers:");
    if (scanf("%d%d%d", &x, &y, &z) != 3) return 1;
    calculate(&x, &y, &z);
    printf("Modified x (sum): %d\nModified y (difference): %d\nModified z (product): %d\n", x, y, z);
    return 0;
}

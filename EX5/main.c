#include <stdio.h>
static int compare(int a, int b) {
    return (a > b) - (a < b);
}

static unsigned int magnitude(int value) {
    return value < 0 ? 0u - (unsigned int)value : (unsigned int)value;
}

static int compare_absolute(int a, int b) {
    unsigned int x = magnitude(a), y = magnitude(b);
    return (x > y) - (x < y);
}

static int max(int a, int b, int (*comparison)(int, int)) {
    return comparison(a, b) >= 0 ? a : b;
}

int main(void) {
    int a, b;
    puts("Enter two integers:");
    if (scanf("%d%d", &a, &b) != 2) return 1;
    printf("Simple Comparison: max = %d\n", max(a, b, compare));
    printf("Absolute Comparison: max = %d\n", max(a, b, compare_absolute));
    return 0;
}

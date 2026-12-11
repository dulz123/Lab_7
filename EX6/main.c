#include <stdio.h>
#include <limits.h>

static void simplify_fraction(int *numerator, int *denominator) {
    long long n = *numerator, d = *denominator;
    long long a = n < 0 ? -n : n, b = d < 0 ? -d : d;
    while (b != 0) {
        long long remainder = a % b;
        a = b;
        b = remainder;
    }
    n /= a;
    d /= a;
    if (d < 0 && -n <= INT_MAX && -d <= INT_MAX) {
        n = -n;
        d = -d;
    }
    *numerator = (int)n;
    *denominator = (int)d;
}

int main(void) {
    int numerator, denominator;
    puts("Enter numerator and nonzero denominator:");
    if (scanf("%d%d", &numerator, &denominator) != 2 || denominator == 0) return 1;
    simplify_fraction(&numerator, &denominator);
    printf("Simplified Fraction: %d/%d\n", numerator, denominator);
    return 0;
}

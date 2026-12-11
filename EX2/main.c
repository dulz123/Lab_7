#include <stdio.h>
static void calculate_circle(float radius, float *circumference, float *area) {
    const float pi = 3.14159265f;
    *circumference = 2 * pi * radius;
    *area = pi * radius * radius;
}

int main(void) {
    float radius, circumference, area;
    puts("Enter radius:");
    if (scanf("%f", &radius) != 1 || radius < 0) return 1;
    calculate_circle(radius, &circumference, &area);
    printf("Circumference: %.2f\nArea: %.2f\n", circumference, area);
    return 0;
}

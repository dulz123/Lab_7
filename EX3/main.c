#include <stdio.h>
int main(void) {
    float x = 5.5f;
    float *p = &x;
    printf("Address before increment: %p\n", (void *)p);
    p++;
    printf("Address after increment: %p\n", (void *)p);
    printf("Bytes per float: %zu\n", sizeof x);
    return 0;
}

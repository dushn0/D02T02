#include <stdio.h>

int main(void) {
    float a, b;
    char c;
    if ((scanf("%f %f%c", &a, &b, &c) == 3) && (c == '\n')) {
        if (a * a + b * b < 25) {
            printf("GOTCHA");
        } else {
            printf("MISS");
        }
    } else {
        printf("n/a");
    }

    return 0;
}
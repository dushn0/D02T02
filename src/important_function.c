#include <math.h>
#include <stdio.h>

int main() {
    float a;
    char c;
    if ((scanf("%f%c", &a, &c) == 2) && (c == '\n') && (pow(a, 2) / 2 != 0.0f)) {
        printf("%.1f",
               7.0f * powf(10.0f, -3.0f) * powf(a, 4.0f) +
                   ((22.8f * powf(a, 1.0f / 3.0f) - 1.0f * powf(10.0f, 3.0f)) * a + 3.0f) / (a * a / 2.0f) -
                   a * powf(10.0f + a, 2.0f / a) - 1.01f);
    } else {
        printf("n/a");
    }

    return 0;
}
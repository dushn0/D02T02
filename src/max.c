#include <stdio.h>

int max(int a, int b);

int main() {
    int a, b;
    char c;
    if ((scanf("%d %d%c", &a, &b, &c) == 3) && (c == '\n')) {
        printf("%d", max(a, b));
    } else {
        printf("n/a");
    }

    return 0;
}

int max(int a, int b) {
    int maximum;
    if (a >= b) {
        maximum = a;
    } else {
        maximum = b;
    }

    return maximum;
}
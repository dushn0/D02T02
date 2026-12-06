#include <stdio.h>

int sum(int a, int b);
int diff(int a, int b);
int prod(int a, int b);
int div(int a, int b);

int main() {
    int a, b;
    char c;
    if ((scanf("%d %d%c", &a, &b, &c) == 3) && (c == '\n')) {
        printf("%d ", sum(a, b));
        printf("%d ", diff(a, b));
        printf("%d ", prod(a, b));
        if (b != 0) {
            printf("%d", div(a, b));
        } else {
            printf("n/a");
        }
    } else {
        printf("n/a n/a n/a n/a");
    }

    return 0;
}

int sum(int a, int b) { return a + b; }

int diff(int a, int b) { return a - b; }

int prod(int a, int b) { return a * b; }

int div(int a, int b) { return a / b; }
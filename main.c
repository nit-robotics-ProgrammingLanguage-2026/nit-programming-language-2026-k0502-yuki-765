#include <stdio.h>

int main(void) {
    int n;

    if (scanf("%d", &n) != 1) {
        printf("NG\n");
        return 1;
    }

    if (n >= 10 && n < 15 && n != 12) {
        printf("OK\n");
    } else {
        printf("NG\n");
    }

    return 0;
}

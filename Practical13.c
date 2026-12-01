#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int a = ((n / 1) % 10) * 1000;
    int b = ((n / 10) % 10) * 100;
    int c = ((n / 100) % 10) * 10;
    int d = ((n / 1000) % 10) * 1;
    int sum = a + b + c + d;
    printf("%d\n", sum);
    int e = (n / 1) % 10;
    int f = (n / 1000) % 10;
    printf("%d\n", e + f);
    return 0;
}

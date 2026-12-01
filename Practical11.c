#include <stdio.h>

int main() {
    char ch;
    scanf(" %c", &ch);
    (ch >= 65 && ch <= 90) ? printf("%d\n", ch) :
    (ch >= 97 && ch <= 122) ? printf("%d\n", ch) :
    printf("%d none\n", ch);
    return 0;
}

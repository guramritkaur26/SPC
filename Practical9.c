#include <stdio.h>

int main() {
    char ch;
    scanf(" %c", &ch);
    ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))? printf("Alphabet\n"):
    ((ch >= '0' && ch <= '9')? printf("Digit\n"): printf("Neither digit nor alphabet\n"));
    return 0;
}

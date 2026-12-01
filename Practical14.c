#include <stdio.h>
//ATM CASH WITHDRWAL
int main() {
    int amount, notes, remaining;
    scanf("%d", &amount);
    notes = amount / 500;
    remaining = amount % 500;
    int *ptr = &notes;
    printf("%d\n", *ptr);
    printf("%d\n", remaining);
    return 0;
}

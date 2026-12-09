#include <stdio.h>

int main()
{
    int amount;
    int n500, n200, n100, remaining;

    printf("Enter withdrawal amount: ");
    scanf("%d", &amount);

    n500 = amount / 500;
    remaining = amount % 500;

    n200 = remaining / 200;
    remaining = remaining % 200;

    n100 = remaining / 100;
    remaining = remaining % 100;

    printf("500 Notes = %d\n", n500);
    printf("200 Notes = %d\n", n200);
    printf("100 Notes = %d\n", n100);
    printf("Remaining = %d\n", remaining);

    return 0;
}
#include <stdio.h>

int main()
{
    int amount;
    int n500, n200, n100, n50, n10;
    int remaining;

    printf("Enter amount: ");
    scanf("%d", &amount);

    n500 = amount / 500;
    remaining = amount % 500;

    n200 = remaining / 200;
    remaining = remaining % 200;

    n100 = remaining / 100;
    remaining = remaining % 100;

    n50 = remaining / 50;
    remaining = remaining % 50;

    n10 = remaining / 10;
    remaining = remaining % 10;

    printf("500 Notes = %d\n", n500);
    printf("200 Notes = %d\n", n200);
    printf("100 Notes = %d\n", n100);
    printf("50 Notes = %d\n", n50);
    printf("10 Notes = %d\n", n10);
    printf("Remaining = %d\n", remaining);

    return 0;
}
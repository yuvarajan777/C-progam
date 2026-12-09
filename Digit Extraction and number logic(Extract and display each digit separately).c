#include <stdio.h>

int main()
{
    int num, a, b, c, d;

    printf("Enter a four-digit number: ");
    scanf("%d", &num);

    a = num / 1000;
    b = (num / 100) % 10;
    c = (num / 10) % 10;
    d = num % 10;

    printf("First digit = %d\n", a);
    printf("Second digit = %d\n", b);
    printf("Third digit = %d\n", c);
    printf("Fourth digit = %d\n", d);

    return 0;
}
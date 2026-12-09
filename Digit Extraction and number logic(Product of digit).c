#include <stdio.h>

int main()
{
    int num, a, b, c, product;

    printf("Enter a three-digit number: ");
    scanf("%d", &num);

    a = num / 100;
    b = (num / 10) % 10;
    c = num % 10;

    product = a * b * c;

    printf("Product of digits = %d\n", product);

    return 0;
}
#include <stdio.h>

int main()
{
    int num, a, b, c, result;

    printf("Enter a three-digit number: ");
    scanf("%d", &num);

    a = num / 100;
    b = (num / 10) % 10;
    c = num % 10;

    result = (c * 100) + (b * 10) + a;

    printf("After swapping = %d\n", result);

    return 0;
}
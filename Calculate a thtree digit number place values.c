#include <stdio.h>

int main()
{
    int num, a, b, c;
    int hundreds, tens, units, sum;

    printf("Enter a three-digit number: ");
    scanf("%d", &num);

    a = num / 100;
    b = (num / 10) % 10;
    c = num % 10;

    hundreds = a * 100;
    tens = b * 10;
    units = c;

    sum = hundreds + tens + units;

    printf("Hundreds place value = %d\n", hundreds);
    printf("Tens place value = %d\n", tens);
    printf("Units place value = %d\n", units);
    printf("Sum of place values = %d\n", sum);

    return 0;
}
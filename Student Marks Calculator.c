#include <stdio.h>

int main()
{
    int m1, m2, m3, m4, m5;
    int total;
    float average, percentage;

    printf("Enter five subject marks: ");
    scanf("%d%d%d%d%d", &m1, &m2, &m3, &m4, &m5);

    total = m1 + m2 + m3 + m4 + m5;
    average = total / 5.0;
    percentage = (total / 500.0) * 100;

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", average);
    printf("Percentage = %.2f%%\n", percentage);

    return 0;
}
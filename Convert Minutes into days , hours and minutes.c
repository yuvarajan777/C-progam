#include <stdio.h>

int main()
{
    int totalMinutes, days, hours, minutes;

    printf("Enter total minutes: ");
    scanf("%d", &totalMinutes);

    days = totalMinutes / 1440;
    hours = (totalMinutes % 1440) / 60;
    minutes = totalMinutes % 60;

    printf("Days = %d\n", days);
    printf("Hours = %d\n", hours);
    printf("Minutes = %d\n", minutes);

    return 0;
}
#include <stdio.h>

int main()
{
    int chocolates, students;
    int each, remaining;

    printf("Enter total chocolates: ");
    scanf("%d", &chocolates);

    printf("Enter number of students: ");
    scanf("%d", &students);

    each = chocolates / students;
    remaining = chocolates % students;

    printf("Each student gets = %d\n", each);
    printf("Remaining chocolates = %d\n", remaining);

    return 0;
}
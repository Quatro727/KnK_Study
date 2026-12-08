#include <stdio.h>

struct date {
    int month;
    int day;
    int year;
};

int compare_dates(struct date d1, struct date d2);

int main(void)
{
    struct date a, b;
    int result;

    //first input from user
    printf("Enter first date (mm/dd/yy): ");
    scanf("%d/%d/%d", &a.month, &a.day, &a.year);
    
    //second input from user
    printf("Enter first date (mm/dd/yy): ");
    scanf("%d/%d/%d", &b.month, &b.day, &b.year);

    result = compare_dates(a, b);

    if (result < 0)
        printf("%02d/%02d/%02d is earlier tha %02d/%02d/%02d.\n", a.month, a.day, a.year, b.month, b.day, b.year);
    else 
        printf("%02d/%02d/%02d is earlier tha %02d/%02d/%02d.\n", b.month, b.day, b.year, a.month, a.day, a.year);

    return 0;
}

int compare_dates(struct date d1, struct date d2)
{
    if (d1.year != d2.year)
        return (d1.year > d2.year) ? 1 : -1;
    if (d1.month != d2.month)
        return (d1.month > d2.month) ? 1 : -1;
    if (d1.day != d2.day)
        return (d1.day > d2.day) ? 1 : -1;
    return 0;
}


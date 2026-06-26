#include<stdio.h>

struct date
{
    int day;
    int month;
    int year;
};

     void init_date(struct date*d);
     void accept_date(struct date*d);
     void print_date(struct date*d);

int main(void)
{
    struct date d;

     init_date(&d);
     accept_date(&d);
     print_date(&d);
    return 0;
}

 void init_date(struct date* d)
 {
    d->day=0;
    d->month=0;
    d->year=0;

 }
 void accept_date(struct date*d)
 {
    printf("\nEnter the date :");
    scanf("%d",&d->day);
    scanf("%d",&d->month);
    scanf("%d",&d->year);
 }
void print_date(struct date*d)
{
     printf("\nEnter the date :%d/%d/%d",d->day,d->month,d->year);
}
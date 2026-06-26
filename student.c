#include<stdio.h>

struct student
{
    int roll_no;
    char name[20];
    float mark;
};

void add_info_student(struct student *s);
void display_info_student(struct student *s);
 
int main(void)
{
    struct student s;

    add_info_student(&s);

    display_info_student(&s);

    return 0;
}


void add_info_student(struct student *s)
{
    printf("Enter the student information:\n");

    printf("Enter the student Roll.no:");
    scanf("%d",&s->roll_no);

    printf("\nEnter the student name:");
    scanf("%s",s->name);

    printf("\nEnter the student marks:");
    scanf("%f",&s->mark);

}

void display_info_student(struct student *s)
{
    printf("\n\nstudent information:\n");

    printf("student Roll.no:%d",s->roll_no);
    
    printf("\nstudent name:%s",s->name);

    printf("\n student marks:%.2f",s->mark);

}
 
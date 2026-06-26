#include<stdio.h>
#include<stdlib.h>

typedef struct list
{
    int data;
    list_t* next;
}list_t;

void add_list(list_t**head1,list_t** head2)
{
    list_t*p;

    p=(list_t*)malloc(sizeof(list_t));

    p->data=4;
    p->next=NULL;

    *head1=p;

    p=(list_t*)malloc(sizeof(list_t));

    p->data=6;
    p->next=NULL;

    p->next=*head1;
    *head1=p;

}

int main(void)
{
    list_t*head1=NULL;
    list_t*head2=NULL;

    add_list(&head1,&head2);
}
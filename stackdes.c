#include<stdio.h>
#include<stdlib.h>
#define size 5 

struct stack{
    int arr[50];
    int top;
};

typedef struct stack stack_t;

void init_stack(stack_t* s);
int push(stack_t*s,int data);
int pop(stack_t*s);
void display(stack_t*s);
void peek(stack_t*s);

int main(void) 
{
    stack_t s;
    int num,y,data;

    init_stack(&s);

    while(1);
    {
    printf("Enter the following choice\n0.Exit\n1.PHSH\n2.POP\n3.PEEK\n4.DISPLAY\n");
    scanf("%d",num);

        switch (num)
        {
        case 0:
             exit(0); 
            break;
        
        case 1:

            printf("\nEnter data you want to add in stack:");
            scanf("%d",&data);

            y=push(&s,data);
            if (y==-1)
            {
                printf("\n stack is overflow");
            }
            else
            {
                printf("\n element added successfully");
            }
               
            break;
        
        case 2:
           y=pop(&s); 
        
            if (y==-1)
            {
                printf("\n stack is underflow");
            }
            else
            {
                printf("\n element poped successfully");
            }

            break;
        
        case 3:
            peek(&s);
            break;
        
        case 4:
            display(&s);
            break;
        
        default:
            printf("\nEnter please correct choices");
            break;
        }
    }
    
    return 0;
}

void init_stack(stack_t* s)
{
    s->top=size;
}

 int push(stack_t*s,int data)
 {
    if (s->top==-1)
    {
        return -1;
    }
    s->top--;
    s->arr[s->top]=data;
    return 1;
 }

int pop(stack_t*s)
{
     if (s->top==size)
    {
        return -1;
    }
    s->top++;
    return 1;
}

  void display(stack_t*s)
  {
    if (s->top==size)
    {
        printf("\n Stack is empty");
    }

    while (s->top!=-1)
    {
        printf("%d",s->arr[s->top]);
        s->top--;
    }
    
  }

  void peek(stack_t*s)
{
    if (s->top==size)
    {
        printf("\n Stack is empty");
    }
    printf("\n%d",s->arr[s->top]);
}

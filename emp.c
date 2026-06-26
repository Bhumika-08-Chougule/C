#include<stdio.h>
#define size 5
struct emp
{
    int id;
    char name[20];
    int salary;
};

typedef struct emp emp_t;

void print_emp(emp_t arr[]);
void accept_emp( emp_t arr[]);
int search_emp(emp_t arr[],int search_id);
int  semp(emp_t arr[],char search_name[]);

int main(void)
{
    emp_t arr[10];
    int search_id,num,y;
    char search_name[20];

     accept_emp(arr);
     
     printf("Enter choices form following:\n1.display employee information\n2.search employee by id\n3.search employee by name");
    scanf("%d",&num);

     switch (num)
     {
     case 1:
            print_emp(arr);
             break;

    case 2:
            printf("\nEnter the searching id of employees:");
            scanf("%d",&search_id);
            y=search_emp(arr, search_id);
            if (y==-1)
            {
                printf("\n not found");
            }
            else
            {
                printf("\n found");
            }
             break;
     
     case 3:
            printf("\nEnter the searching name of employees:");
            scanf("%s",search_name);
           y=semp(arr,search_name); 
            if (y==-1)
            {
                printf("\n not found");
            }
            else
            {
                printf("\n found");
            }
           break;

     default:
            printf("\nenter correct choices");
             break;
     }
     
     
      
    return 0;
}

void print_emp(emp_t arr[])
{
    for (int i = 0; i < size; i++)
    {
        printf("\n\nEmp. no.:%d",i+1);

        printf("\nEmployee id:%d",arr[i].id); 

        printf("\nEmployee name:%s",arr[i].name); 

        printf("\nEmployee salary:%d",arr[i].salary); 
        
    }
    
}
void accept_emp(emp_t arr[])
{
    for (int i = 0; i < size; i++)
    {
        printf("\n\nEmp. no.:%d",i+1);

        printf("\nEnter employee id:");
        scanf("%d",&arr[i].id);

        printf("\nEnter employee name:");
        scanf("%s",arr[i].name);

        printf("\nEnter employee salary:");
        scanf("%d",&arr[i].salary);
    }
}
int search_emp(emp_t arr[],int search_id)
{
    for (int i = 0; i < size; i++)
    {
        if(arr[i].id==search_id)
        {
            return i;
        }
        return -1;
    }
    
}
int semp(emp_t arr[],char search_name[])
{
     for (int i = 0; i < size; i++)
    {
       if( arr[i].name==search_name)
        {
            return i;
        }
        return -1;
    }
}
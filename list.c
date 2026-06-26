#include<stdio.h>
#include<stdlib.h>

struct node
{
	int data;
	struct node*next;
};

typedef struct node node_t;

	 node_t* head=NULL;
	int count=0;

void add_position(int value,int pos)
{
	node_t*p;
	node_t*q;
	p=(node_t*)malloc(sizeof(node_t));

	p->data=value;
	q=head;

	if (pos<1)
	{
		printf("\n enter correct position");
	}
	
	if(head==NULL)
		{
			head=p;
			p->next=NULL;
		}
		else
		{
			if (pos==1)
			{
				add_first(value);
			}
			else
			{
			for (int i = 0; i < pos-1; i++)
			{
				q=q->next;
			}
			p->next=q->next;
			q->next=p;
			}
		}
	count++;
}

void delete_position(int pos)
{
	node_t*q;
	node_t*p;

		q=head;
		
		if (pos==1)
		{
			delete_first();
			
		}
		
    	if(head==NULL)
     	{printf("\nlist is empty");
			return;
		}
		else if(head->next==NULL)
				free(head);

		else  
		{
			for(int i=0;i<pos-1;i++)
			{
			p=q;
			q=q->next;
			}
			p->next=q->next;
			free(q);
		}	
	count--;
}

void add_end(int value)
{
  	node_t*p;
	node_t*q;

	q=head;
	
	p=(struct node*)malloc(sizeof(struct node));
	
	p->data=value;

		if(head==NULL)
		{
			head=p;
			p->next=NULL;
		}
		else
		{
			while(q->next!=NULL)
			{
			q=q->next;
			}
			p->next=q->next;
			q->next=p;

		}
count++;

}

void add_first(int value)
{
  	node_t*p;

	p=(struct node*)malloc(sizeof(struct node));
	
	p->data=value;

		if(head==NULL)
		{
			head=p;
			p->next=NULL;
		}
		else
		{
		
			p->next=head;
			head=p;

		}

count++;
}

void add_middle(int value)
{
	node_t *p;
	node_t *q;

	q=head;

	p=(struct node*)malloc(sizeof(struct node));
	
	p->data=value;

	node_t*fast=head;

		while(fast!=NULL&&fast->next!=NULL)
		{
		fast=fast->next->next;
		
		q=q->next;

		}

	p->next=q->next;
	q->next=p;

	count++;
}

void find_middle()
{
	node_t*slow=head;
	node_t*fast=head;
 
			if(head==NULL)
			{
				printf("\n list is empty");
			}	

			while(fast!=NULL&&fast->next!=NULL)
			{
			fast=fast->next->next;
			
			slow=slow->next;

			}

	printf("\n %d ",slow->data);

}

void loop()
{
	node_t*slow=head;
	node_t*fast=head;
	int flag;

		
		if(head==NULL)
		{
			printf("\n list is empty");
		}	

		while(fast!=NULL&&fast->next!=NULL)
		{
		   fast=fast->next->next;
		   
		   slow=slow->next;
	   		if(slow==fast)
			flag=1;
		}

		if(flag==1)

	 	printf("\nloop present");

		else

		printf("\nloop not present");

}

void display()
{
	 node_t* n;
	
	n=head;

         while(n!=NULL)
		{
		printf("%d\n",n->data); 
		n=n->next;
		count++;
		}

}

 int delete_first()
 {
	node_t* temp;

    	if(head==NULL)
     	return ;
	
		else if(head->next==NULL)
			free(head);

		else  
		{
		temp=head;  	 
		head=head->next;	
		free(temp);
		}
		count--;	
 }

 int delete_end()
 {
	node_t*q;
	node_t*p;

    	if(head==NULL)
     	return  ;

		else if(head->next==NULL)
				free(head);

		else  
		{
			while(q->next!=NULL)
			{
			p=q;
			q=q->next;
			}
			p->next=q->next;
			free(q);
		}	
		count--;	
 }

 int delete_middle()
 {
	node_t*q;
	node_t*p;;

				if(head==NULL)
				return  ;

				else if(head->next==NULL)
					free(head);

				else  
				{
				node_t*fast=head;

				while(fast!=NULL&&fast->next!=NULL)
				{
				fast=fast->next->next;
				p=q;
				q=q->next;

				}
				p->next=q->next;
				free(q);

				}
	count--;
 }

void reverse()
{
	node_t* t1;
	node_t*t2;

	t1=NULL;
	t2=head;
	head=t1;

		while (t2!=NULL)
		{
			head=t2->next;
			t2->next=t1;
			t1=t2;
			t2=head;
		}
	
}

int reverse_display()
{
	node_t*trav;
	head=trav;

	if (trav!=NULL)
	{
		return -1;
	}

	reverse_display(trav->next);
	printf("%d",trav->data);
	
}

int main ()
{
	int  n,value,y,pos;

	while(1)
	{

	printf(" Enter the choices from following :\n 0.Exit \n1.add first \n 2.add end\n 3.add middle\n 4.delete first\n 5.delete end\n6.delete middle \n 7.display\n 8.Find middle \n9.loop present or not\n10.reverse the list\n11.reverse_display\n12.add position\n13.delete position\n14.print number of nodes\n");

	scanf("%d",&n);

switch(n)
	{
		
	   case 0:
		exit(0);
		break;

	   case 1:
 		printf("\nEnter the value :");
		scanf("%d",&value);
		
		add_first(value);
		printf("\nAdded successfully");

		break;

	   case 2:
 		printf(" \n Enter the value :");
		scanf("%d",&value);
		
		add_end(value);
		printf("\nAdded successfully");

		break;

	   case 3:
 		printf("\nEnter the value :");
		scanf("%d",&value);
		
		add_middle(value);
		printf("\nAdded successfully");

		break;

	   case 4:
		y=delete_first();
		if (y==-1)
		{
			printf("\nNot deleted successfully");
		}
		else
		{
			printf("\ndeleted successfully");
		}
		
		break;

	   case 5:
		y=delete_end();
		if (y==-1)
		{
			printf("\nNot deleted successfully");
		}
		else
		{
			printf("\ndeleted successfully");
		}
		break;

	   case 6:
		y=delete_middle();
		if (y==-1)
		{
			printf("\nNot deleted successfully");
		}
		else
		{
			printf("\ndeleted successfully");
		}
		break;

	   case 7:
		display();
		break;

	   case 8:
		find_middle();
		break;

	   case 9:
		loop();
		break;

	   case 10:
		reverse();
		break;

		case 11:
		reverse_display();

		case 12:
		printf("\nEnter the value :");
		scanf("%d",&value);

		printf("\nEnter the position:");
		scanf("%d",&pos);

		add_position(value,pos);
		break;

		case 13:
		printf("\nEnter the position:");
		scanf("%d",&pos);

		delete_position(pos);
		break;

		case 14:
		printf("\nNumber of nodes:%d",count);
		break;
		
		default:
		printff("\nenter correct choice");
		break;
	}

	}

	return 0;


}

  #include<stdio.h>
#include<stdlib.h>
#include<string.h>
float cash_total_price=0;

typedef struct product{
	int id;
	char name[20];
	char category[20];
	float price;
	int quantity;
}product_t;

typedef struct bill{
	int id;
	char Customer_name[20];
	int Customer_phonenumber[20];
	char Customer_address[50];
	int products[10];               // Array to store product IDs
    int no_ofproducts[10];          // Array to store quantity for each product
    int no_ofpurchases;             // Count of products purchased
	float total_price; 
}bill_t;

typedef struct node{
	product_t p;
	struct node*next;
}node_t;

typedef struct list{
	node_t*head;
	
}list_t;

//Function Declaration
int byname(list_t* pl, char *name);
void Addproduct(list_t *p, product_t *pp);
void Deleteproduct(list_t*p,int IdtoDelete);
void accept_Product(product_t *p);
void initproductlist(list_t *product_list);
void print_product(product_t *p);
void store_product(list_t *pl);
void load_product(list_t *pl);
void display(list_t *pl);
void Admin();
void Customer();
void Updateproduct(list_t*pl,product_t* np);
void Cashflow(list_t*pl);
void Search_product(list_t *pl);
void Buy_product(list_t* pl);
void Customer_details(bill_t *bill_list);
void View_and_pay_bill(bill_t* bill_list, list_t* pl);
float get_product_price(list_t* pl, int product_id);

// Function to accept product details

void accept_Product(product_t *p)
{
    printf("\n\nEnter Product Details:\n");

    printf("Product ID: ");
    scanf("%d", &p->id);

    printf("Product Name:");
    scanf("%s", p->name);

    printf("Product Category:");
    scanf(" %s", p->category);

    printf("Product Price: ");
    scanf("%f", &p->price);

    printf("Product Quantity: ");
    scanf("%d", &p->quantity);

}

// Function to initialize product list

void initproductlist(list_t *product_list)
{

    product_list->head= NULL;

}

// Function to print product details

void print_product(product_t *p) 
{

    printf("%-4d \t\t%-20s \t%-20s \t%-10.2f  \t%-4d\n", p->id, p->name, p->category, p->price, p->quantity);

}

void store_product(list_t* pl)
 {
    FILE* fp = fopen("products.txt", "w");
    if (!fp) {
        printf("\nError opening file for saving.\n");
        return;
    }
    node_t* trav = pl->head;
    while (trav) {
        fprintf(fp, "%d %s %s %.2f %d\n",
                trav->p.id, trav->p.name, trav->p.category,
                trav->p.price, trav->p.quantity);
        trav = trav->next;
    }
    fclose(fp);
   // printf("Products saved to file successfully.\n");
}

// Load products from a file

void load_product(list_t* pl) 
{
    FILE* fp = fopen("products.txt", "r");

    if (!fp)
     {
        printf("No saved products found.\n");
        return;
     }
   
    product_t temp;
   
    while (fscanf(fp, "%d %s %s %f %d", &temp.id, temp.name, temp.category,&temp.price, &temp.quantity) == 5)
    {
    
        Addproduct(pl, &temp);
    
    }
    
    fclose(fp);
   
   // printf("Products loaded successfully.\n");
}

// Function to display all products

void display(list_t *pl)
 {
    node_t *trav = pl->head;
    printf("\nProduct ID\tProduct Name\t\tCategory\t\tPrice\t\tQuantity\n");
    printf("-------------------------------------------------------------------------------------------\n");
    while (trav != NULL) 
    {
        print_product(&trav->p);
        trav = trav->next;
    }
}

//Function Defination Of Customer User

void Customer()
{
	int choice;
		list_t product_list;
		bill_t bill_list;
		initproductlist(&product_list);
	    load_product(&product_list);
			
		store_product(&product_list);
		
        do
        {
            printf("\n\nEnter the correct choice\n 0.exit\n1.For Display available products\n2.For Search a product\n3.For Buy products\n4.delete product  \n5.For View and pay bill\n");
            
            printf("Enter Your Choice::");
            scanf("%d",&choice);
            
            switch(choice)
            {
                case 0:
                        break;
                case 1:
                        display(&product_list);
                        break;
                case 2:
                        Search_product(&product_list);
                        break;
                case 3:
                        Buy_product(&product_list);
                        break;
                case 4:
                       Customer_details(&bill_list); 
                        break;
                case 5:
                        Customer_details(&bill_list);
                        View_and_pay_bill(&bill_list,&product_list);
                        break;

                default:
                        printf("\n Enter correct choice");
                        break;
            }
        }while(choice!=0);
}


void Search_product(list_t *pl) 
{
    int choice;
    char name[100];
    int id, found = 0;

    printf("\nSearch product by name or id::(1-by name  2-by id)\n");
    
    printf("Enter your choice::");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
                printf("\nEnter name of product:");
                scanf("%s", name);
            
                if (byname(pl, name) == 0)
                    printf("\nProduct not found\n");
                else
                    printf("\nProduct found\n");

                break;

        case 2:
                printf("\nEnter product ID to search:");
                scanf("%d", &id);

                node_t *trav = pl->head;
            
                while (trav != NULL)
                {
                    
                    if (trav->p.id == id)
                    {
                    
                        printf("\nProduct ID\tProduct Name\t\tCategory\t\tPrice\t\tQuantity\n");
                        printf("-------------------------------------------------------------------------------------------\n");
                        print_product(&trav->p);
                        found = 1;
                        break;
                    }
                
                    trav = trav->next;
            
                }
            
            if (!found)
                printf("\nProduct not found\n");
            
            break;
        
        default:
            
            printf("\nEnter correct choice!\n");
            break;
    }

}

// Function to check if product exists by name

int byname(list_t* pl, char *name)
{
    node_t* trav = pl->head;

    while (trav != NULL) 
    {
        if (strcmp(trav->p.name, name) == 0)
            return 1;
        
        trav = trav->next;
    
    }
    
    return 0;

}

void Buy_product(list_t* pl) 
{
    int product_id, quantity_to_buy;

    printf("Enter Product ID to buy: ");
    scanf("%d", &product_id);

    printf("Enter quantity to buy: ");
    scanf("%d", &quantity_to_buy);

    node_t* trav = pl->head;

    while (trav!=NULL)
     {
        if (trav->p.id == product_id)
         {
    
            // Check stock availability
    
            if (trav->p.quantity >= quantity_to_buy)
             {
                float amount = trav->p.price * quantity_to_buy;
            
                printf("\nPurchase Successful!\n");
            
                printf("Product: %s\n", trav->p.name);
            
                printf("Quantity: %d\n", quantity_to_buy);
            
                printf("Total Price: %.2f\n",amount);

                // Update stock
            
                trav->p.quantity -= quantity_to_buy;

                // Save updated product list to file
            
                store_product(pl);
               // add into cash flow
               cash_total_price=cash_total_price+amount;
                return;
            
            }
            else 
            {
                printf("Insufficient stock. Available quantity: %d\n", trav->p.quantity);
                return;
            }
        }
        trav = trav->next;
    }
    printf("Product with ID %d not found.\n", product_id);
}

// Function to accept customer details

void Customer_details(bill_t *bill) 
{
    printf("Enter Customer Details:\n");
    
    printf("Customer Name: ");
    scanf(" %s", bill->Customer_name); // Read full name with spaces
    
    printf("Customer Phone Number:");
    scanf(" %s", bill->Customer_phonenumber); // Read phone number as string
    
    printf("Customer Address:");
    scanf(" %s", bill->Customer_address); // Read full address with spaces

    printf("\nCustomer details saved successfully.\n");

}

// Calculate total price of products bought

float get_product_price(list_t* pl, int product_id) 
{
    node_t* trav = pl->head;

    while (trav!=NULL) 
    {
        if (trav->p.id == product_id) 
        {
            return trav->p.price;
        }
        
        trav = trav->next;
    
    }
    
    return 0; // Product not found, return 0.0

}

// Display and pay bill

void View_and_pay_bill(bill_t* bill_list, list_t* pl) 
{
    float amount1 = 0;
    int i;
    float total_product_price=0;
    float product_price=0;

    printf("\nBill Details:\n");

    printf("Customer Name: %s\n", bill_list->Customer_name);

    printf("Customer Phone: %s\n", bill_list->Customer_phonenumber);

    printf("Customer Address: %s\n", bill_list->Customer_address);

    printf("Products Purchased:\n");

    printf("Product ID\tQuantity\tPrice\n");

    printf("-------------------------------------\n");

            for ( i = 0; i < bill_list->no_ofpurchases; i++) 
            {
                 product_price = get_product_price(pl, bill_list->products[i]);
                total_product_price = product_price * bill_list->no_ofproducts[i];
                printf("%d\t\t%d\t\t%.2f\n", bill_list->products[i], bill_list->no_ofproducts[i], total_product_price);
                amount1 += total_product_price;
            }

    bill_list->total_price = amount1;;
    
    printf("\nTotal Price: %.2f\n", amount1);


}

//Function Defination Of Admin User

void Admin()
{
	int choice,IdtoDelete;
	list_t product_list;
		product_t new;

	initproductlist(&product_list);

	//Initial Products
			
		load_product(&product_list);
		store_product(&product_list);
		
        do
        {
            printf("\n\nenter following choice:\n0.exit \n1.for Add new product\n2.for Delete a product\n3.Update a product\n4.for Display all products\n5Check cash flow\n");

            printf("Enter your choice::");
		    scanf("%d",&choice);
 
        	switch(choice)
				{
                        case 0:
                                
                                break;
						
                        case 1:
									product_t new_product;
                					accept_Product(&new_product);
                					Addproduct(&product_list, &new_product);
                					break;
            						
            			case 2:
            						printf("Enter product id to delete that product:");
            						scanf("%d",&IdtoDelete);
        
            						Deleteproduct(&product_list,IdtoDelete);
        
            						break;
        
           				case 3:
            						
                						 accept_Product(&new);

                							Updateproduct(&product_list, &new);

                						break;

            			case 4:

            						display(&product_list);

            						break;

            			case 5:

            					Cashflow(&product_list);

            					break;

                        default:
            
                                 printf("\nEnter correct choice!\n");				
                                 break;
                }
    	}while(choice!=0);

   
}

// Add product to list function definition

void Addproduct(list_t *p, product_t *pp)
{
    node_t* new_node = (node_t*)malloc(sizeof(node_t));

    if (!new_node) 
    {
        printf("Memory allocation failed!\n");
        return;
    }

    new_node->p = *pp;
    new_node->next = p->head;
    p->head = new_node;
    
    store_product(p);  // Store updated list
   
}

// Delete product to list function definition

void Deleteproduct(list_t*p,int IdtoDelete)
{ 
node_t *prev = NULL, *trav = p->head;
                while (trav != NULL && trav->p.id != IdtoDelete) 
                    {
                                prev = trav;
                                trav = trav->next;
                        
                    }

                    if (trav == NULL) 
                    {
                        printf("Product not found!\n");
                    } 
                    else 
                    {
                        if (prev == NULL) 
                        {
                            p->head = trav->next;
                        }
                        else 
                        {
                            prev->next = trav->next;
                        }
                        
                        free(trav);
                    
                        store_product(p);  // Store updated list
                    
                        printf("Product deleted successfully.\n");
                
                    }
               	
}

// Update product to list function definition

void Updateproduct(list_t *pl, product_t *np)
{
    node_t *trav = pl->head;
    while (trav != NULL) 
    {
        if (trav->p.id == np->id) 
        {
            // Ask for new product ID

            int new_id;

            printf("Enter new product ID: ");
            scanf("%d", &new_id);

            // Check if the new ID is unique

            node_t *check_trav = pl->head;
            int id_exists = 0;

            while (check_trav != NULL) 
            {
                if (check_trav->p.id == new_id) 
                {
                    id_exists = 1;
                    break;
                }
                
                check_trav = check_trav->next;
            
            }

            if (id_exists) 
            {
                printf("Error: Product ID %d already exists!\n", new_id);
                return; // Return if the ID already exists
            }

            // Update the product details
            
            trav->p = *np;
            trav->p.id = new_id; // Assign new product ID
            
            store_product(pl);  // Store updated list
            
            printf("Product updated successfully.\n");
            
            return;
        }
        
        trav = trav->next;
    
    }
    
    printf("Product with ID %d not found.\n", np->id);

}

//Checking Cash flow function defination

void Cashflow(list_t*pl)
{
            if(cash_total_price==0)
            {
                printf("\nTheir is no cashflow");
            }
            else
			{
                printf("\n\n\t--*Total price after calculating each product price::(%.2f)--*\n ",cash_total_price);
		    	printf("\n\n");
            }
}
int main()
{
	int login;

	while(1)
	{
	
		printf("\n\n Enter the choice:\n0.exit\n1.for Login through Admin\n2.for Login through Customer\n");

		printf("Select User :");
		scanf("%d",&login);

				switch(login)
				{
                        case 0:
                                exit(0);
                                break;

						case 1:
                                Admin();
								break;
				
                		case 2:
                                Customer();
								break;
				        
                        default:
                                 printf("\nEnter correct choice!\n");				
                                break;
                }

      
	}
       return 0;
}
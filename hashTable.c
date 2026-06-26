#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct node
{

    int key;
    char value[20];
    struct node* next;

};

typedef struct node node_t;

typedef struct hash_table
{
    int size;
    node_t** arr;
}hash_table_t;

void init_hashtable(hash_table_t*pht,int SIZE)
{
    pht->size=SIZE;
    pht->arr=malloc(SIZE*sizeof(node_t*));
}

void delete_hashtable(hash_table_t*pht)
{
    free(pht);
}

void insert(hash_table_t*pht,int key1,char* value1)
{
    //creat node

    node_t*newnode=(node_t*)malloc(sizeof(node_t));

    newnode->key=key1;

    strcpy(newnode->value,value1);

    newnode->next=NULL;

    // find the slot for give key

    int slot=key1 % pht->size;

    //if key is present in hash table update its exit

    if (pht->arr[slot]!=NULL)
    {
        node_t*trav1=pht->arr[slot];

        while(trav1!=NULL)
        {
            if (trav1->key==key1)
            {
                free(newnode);
                strcpy(trav1->value,value1);
                break;
            }
            
            trav1=trav1->next;
            
        }
        
    }
    //if key is not present (add 1st in list list)

    else
    {
    newnode->next=pht->arr[slot];
    pht->arr[slot]=newnode;
    }

}

char*search(hash_table_t*pht,int KEY)
{
    //find slot for given key

    int SLOT=KEY%pht->size;

    //find key is not found (if list is empty)

    return NULL;

    //if list of slot is not empty

    if (pht->arr[SLOT]!=NULL)
    {
        //traverse

        node_t*trav=pht->arr[SLOT];

        while (trav!=NULL)
        {
            if (KEY==trav->key)
            {
                return trav->value;
            }
            
            trav=trav->next;
        }

    }
     
}

void r_hashtable(hash_table_t*pht,int KEY1)
{
    node_t*prev=NULL;

    //find slot for given key

    int SLOT1=KEY1%pht->size;



    //if list of slot is not empty

    if (pht->arr[SLOT1]!=NULL)
    {
        //traverse

        node_t*trav=pht->arr[SLOT1];

        while (trav!=NULL)
        {
            if (KEY1==trav->key)
            {
                prev=trav;
                trav=trav->next;

                if (prev==NULL)
                {
                    pht->arr[SLOT1]=trav->next;

                    free(trav);

                }
                else
                {
                    prev->next=trav->next;
                    free(trav);
                }
                
            }
            
            trav=trav->next;
        }

    }
    

}

int main()
{
    hash_table_t ht;

    init_hashtable(&ht,10);

    insert(&ht,8,"v1");
    insert(&ht,3,"v2");
    insert(&ht,10,"v3");
    insert(&ht,4,"v4");
    insert(&ht,6,"v5");
    insert(&ht,13,"v6");
    insert(&ht,26,"v7");
    insert(&ht,23,"v8");

    r_hashtable(&ht,10);
    
    char*value2=search(&ht,10);

    if(value2!=NULL)
    {
        printf("\nkey is found =%s",value2);
    }
    else
    {
        printf("\nKey is not found");
    }

    delete_hashtable(&ht);

    return 0;

}
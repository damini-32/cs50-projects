#include<stdio.h>
#include<stdlib.h>
typedef struct llist
{
    int info;
    struct llist *next; 
} llist;

llist *start;
int count = 0;

void menu();
llist* creation();
void display();
void insertion();
void deletion();
void maximum();

int main()
{
    char ch[1];
    start = creation();
    display();
    menu();
    printf("Enter the operation: ");
    scanf("%s",ch);
    do
    {
        switch(atoi(ch))
        {
            case 1: insertion();
                    break;
           case 2: maximum();//
                    break;//
           case 3: deletion();//
                    break;
            case 4: display();
                    break;
            //case 5: search();
                   // break;
            //case 7: concatenate();
                   // break;
            case 6: return 0; 
            default : printf("\n Invalid option choose again");
        }
        menu();
        printf("\nDo you want to perform more operations\?Reply with op num or 'n': ");
        
        scanf("%s",ch);
    }
    while((ch[0] !='n')&&(ch[0] !='N'));
}

void display()
    {
        llist *p;
        p=start;
        while(p!=NULL)
        {
            printf("%d => ", p->info);
            p = p->next;
        }
        printf("NULL\n");
    }

llist*  creation()
    {
        llist *p,*q;
        char ch[4] ;
        //ch = (char*)malloc(sizeof(char)*2);
        q = (llist*)malloc(sizeof(llist));
        printf("\nEnter the values: ");
        scanf("%d",&q->info);
        q->next= NULL;
        count++;
        p = q;
        printf("\nDo you want to create another node\? \n Enter the value or reply with 'n'- ");
        fflush(stdin);
        scanf("%s", ch);
        while((ch[0] != 'n') && (ch[0] != 'N'))
        {
            p->next = (llist*)malloc(sizeof(llist));
            p = p->next;
            p->info = atoi(ch);
            p->next= NULL;
            count++;
            printf("\nDo you want to create another nodes \?\n");
            
            // i think i should use fflush again here also previously it was not here 
            scanf("%s", ch);
        }
        printf("\nList created-\n");
        return (q);
        
    }

void menu()
    {
       printf("\t For insertion: 1\n \t For deletion: 2\n \t For display: 3\n");
       printf("\t For search:4\n \t For exit: 5\n");
    }
    
void insertion()
    {
        llist *p, *q;
        int pos, i = 1;
        p = (llist*)malloc(sizeof(llist));
        printf("\nCount is %d enter the value and position: ", count);
        scanf("%d", &p->info);
        scanf("%d", &pos);
        p->next = NULL;
        if(pos > count)
        {   
            printf("\nPosition doesn't exist\n");
            return ;
        }
        else if(pos == i)
        {
            p->next = start;
            start = p;
        }
        else 
        {
            q = start;
            while((i < pos-1) && (q != NULL)) 
            {
                q = q-> next;
                i++;
            }
        p-> next = q-> next;
        q-> next = p;
        }
        count++;
        display();
    }

void deletion()
{
    llist *p, *q;
    int pos, i = 1;
    printf("\nCount is %d enter the position: ", count);
    scanf("%d", &pos);
    if(pos > count)
        {   
            printf("\nPosition doesn't exist\n");
            return ;
        }
        else if(pos == i)
        {
            p = start;
            start = start->next;
            free(p);
        }
        else 
        {
            p = start;
            while((pos > i) && (p != NULL)) // although dont think 2nd condition is useful cos we're already checking for that in - if(pos > count)
            {
                q = p;
                p = p->next;
                i++;
            }
            if(p != NULL)
            {
               q->next = p->next;
                free(p); 
            }
            else 
            {
                q->next = NULL;
            }
        }
        count--; 
    display();
}

void maximum()
{
    llist *p, *q;
    int max = 0;
    q = start;
    p = start->next;
    while(p!=NULL)
    {
        if(q->info > p->info)
        {
            max = q->info;
            p = p->next;
        }
        else 
        {
            max = p->info;
            q = p;
            p = p->next;
        }
    }
    printf("max is %d", max);
}


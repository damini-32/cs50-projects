#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include<stdbool.h>

// creating structure tree
typedef struct tree
{
    int data ;
    struct tree *left;
    struct tree * right;
} tree;

tree *left, *right, *root;

// function to show menu
void menu()
{
    printf("\nChoose from\n Exit: 0\n Creation: 1\n Insertion: 2\n Search: 3\n Deletion: 4\n");
}
// recurrsive function to create a tree and insert a node
tree* create_node()
{
    tree *node = NULL;
    char data[3];
    scanf("%s",data);
    if(isdigit(data[0]) || data[0] == '-')
    {
        node = (tree*)malloc(sizeof(tree*));
        int value = atoi(data);
        if(value == -1)
        return NULL;
        else
        {
            node->data = value;
            node->left = create_node();
            node->right = create_node();
        }
    }
    else if((data[0] == 'n') || (data[0] == 'N'))
    return node;

    return node;
}


// function to lookout the left most or rightmost node pointing to null
tree* lookout(tree *alive, tree *dead, bool check)
{
    if (!dead)
    return alive;
    if(!alive)
    {
        return dead;
    }
    else if(check)
    {
        alive->left = lookout(alive->left, dead,check);
    }
    else if(!check)
    {
        alive->right = lookout(alive->right, dead, check);
    }
    return alive;
}


// function to insert a subtree in a tree 
void insertNode(int data)
{
    tree *node = NULL;
    if (root == NULL)
    {
        root = create_node();
        return;
    }
    else if(data < root->data)
    {
        // node to enter in the leftmost empty node 
        node = create_node();
        root = lookout(root, node, 1);
    }
    else if(data > root->data)
    {
        // in the rightmost 
        node = create_node();
        root = lookout(root, node, 0);  
    }
    printf("\nDone");
    return;
}

// function to search an element
bool search(tree* node, int num)
{
    bool flag = 0;

    if (node == NULL)
    return flag = 0; // not found

    else if(node->data == num)
    return flag = 1; //found

    return (search(node->left, num) || search(node->right, num));
}


void deleteNode(tree *node, int target)
{
    int done = 0;
    if (node == NULL)
        return;

// handling the left child target case
    if (node->left && node->left->data == target)
    {
        tree *temp = node->left;
        bool check = 1;
        node->left = lookout(temp->right,temp->left, check);
        done = 1;
        free(temp);
        return;
    }

// right child target case
    if(node->right && node->right->data == target)
    {
        tree *temp = node->right;
        bool check = 0;
        node->right = lookout(temp->left, temp->right, check);
        done = 1;
        free(temp);
        return;
    }
    // Recursively search children and siblings
    if(!done)
    {
        deleteNode(node->left, target);
        deleteNode(node->right, target);
    }

}


// function to display the tree
void print_tree(tree* node)
{
    if(node == NULL)
    return;
    else
    {
        print_tree(node->left);
        print_tree(node->right);
        printf("%d ",node->data);
    }

}

//freeing memory
void freeMem(tree* node)
{
    if(!node)
    return;
    else
    {
        freeMem(node->left);
        freeMem(node->right);
    }

    free(node);
}

// starting main function
int main()
{
    menu();
    int choice  = 0, num, target;
    do
    {
        scanf(" %d", &choice);
        switch(choice)
    {
        case 0: printf("\nExiting");
                break;
        case 1: printf("Enter data (-1 for empty nodes): ");
                root = create_node();
                printf("\npostorder traversal for the created tree:\n");
                print_tree(root);
                break;
        case 2: printf("\nInsert: ");
                scanf("%d",&num);
                insertNode(num);
                printf("\npostorder traversal for the created tree:\n");
                print_tree(root);
                break;
        case 3: printf("\nData to search: ");
                scanf("%d",&num);
                if(search(root,num))
                printf("\nData found in the tree.");
                else
                printf("\nData not found.");
                break;
        case 4: printf("\nEnter the data to delete: ");
                scanf("%d", &target);
                if(target == root->data)
                freeMem(root);
                else
                {
                    deleteNode(root,target);
                    printf("\nDone");
                    printf("\npostorder traversal for the created tree:\n");
                    print_tree(root);
                }
                break;
        default: printf("\nInvalid choice.");
                menu();
    }

    if(choice)
    printf("\nNext choice: ");


    }while(choice != 0);

    if(root)
    freeMem(root);
}

#include <stdio.h>
#include <stdlib.h>

struct DynamicStack
{
    int data;
    struct DynamicStack *next;
};
typedef struct DynamicStack Node;
struct DynamicStack*top=NULL;
Node *create_node(int element)
{
    Node *NewNode = (Node *)malloc(sizeof(Node));
    if (NewNode != NULL)
    {
        NewNode->data = element;
        NewNode->next = NULL;
    }
    return NewNode;
}

void push(int element)
{
    Node *NewNode = create_node(element);
    if (top == NULL)
        top=NewNode;
    else
    {
        NewNode->next=top;
        top=NewNode;
    }
    printf("\n%d pushed into stack\n", element);
}

void pop()
{
    Node *temp;
    if (top == NULL)
    {
        printf("\nStack Underflow\n");
        return;
    }
    else{
        temp = top;
        top = top->next;
        printf("\n%d popped from stack\n", temp->data);
        free(temp);
    }
}
void peek()
{
    if (top == NULL)
    {
        printf("\nStack is empty\n");
        return;
    }
    printf("\nTop Element = %d\n", top->data);
}

void display()
{
    Node *temp;
    if (top == NULL)
    {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack Elements:\n");
    temp = top;
    while (temp != NULL)
    {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}
int main()
{
    push(10);
    push(20);
    push(30);
    display();
    peek();
    pop();
    display();
    peek();
    return 0;
}
#include <stdio.h>
#include <stdlib.h>

struct DynamicQueue
{
    int data;
    struct DynamicQueue *next;
};
typedef struct DynamicQueue Node;
Node *front = NULL, *rear = NULL;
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
void enqueue(int element)
{
    Node *NewNode = create_node(element);
    if (front == NULL)
        front = rear = NewNode;
    else
    {
        rear->next = NewNode;
        rear = NewNode;
    }
    printf("\n%d insertted into queue\n", element);
}

void dequeue()
{
    Node *temp;
    if(front==NULL)
        printf("\nList is empty\n");
    else if (front->next==NULL)
    {
        temp=front;
        front=NULL;
        free(temp);
    }
    else{
        temp=front;
        front=temp->next;
        printf("\n%d deleted from beginning\n",temp->data);
        free(temp);
    }
}

void peek()
{
    if (front == NULL)
    {
        printf("Queue is empty\n");
        return;
    }
    printf("Front Element = %d\n", front->data);
}

void display()
{
    Node *temp;
    if (front == NULL)
    {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue Elements:\n");
    temp = front;
    while (temp != NULL)
    {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}
int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();
    peek();
    dequeue();
    display();
    peek();
    return 0;
}
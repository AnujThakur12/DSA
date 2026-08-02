#include<stdio.h>
#include<stdlib.h>
struct CLL{
    int data;
    struct CLL *next;
};
typedef struct CLL Node;
Node *head=NULL;

Node *create_node(int element)
{
    Node *NewNode=(Node*)malloc(sizeof(Node));
    if (NewNode!=NULL)
    {
        NewNode->data=element;
        NewNode->next=NULL;
    }
    return NewNode;
}

void insertion_at_beginning(int element)
{
    Node *NewNode = create_node(element);
    if ( NewNode!=NULL)
    {  
        if(head==NULL)
        {
            head=NewNode;
            NewNode->next=head;
        }
        else
        {
            Node *temp =head;
            while(temp->next != head)
            {
                temp=temp->next;
            }
            NewNode->next=head;
            temp->next=NewNode;
            head=NewNode;

        }
    }
}

void deletion_from_beginning()
{ 
    if(head==NULL)
    {
        printf("\nList is empty.\n");
    }
    else if(head->next==head)
    {
        Node *temp=head;
        head=NULL;
        free(temp);
    }
    else
    {
        Node *temp =head;
        while(temp->next != head)
        {
            temp=temp->next;
        }
        Node *del=head;
        head=del->next;
        temp->next=head;
        free(del);
    }
}

void insertion_at_end(int element)
{
    Node *NewNode = create_node(element);
    if ( NewNode!=NULL)
    {  
        if(head==NULL)
        {
            head=NewNode;
            NewNode->next=head;
        }
        else
        {
            Node *temp =head;
            while(temp->next != head)
            {
                temp=temp->next;
            }
            temp->next=NewNode;
            NewNode->next=head;

        }
    }
}

void deletion_from_end()
{ 
    if(head==NULL)
    {
        printf("\nList is empty.\n");
    }
    else if(head->next==head)
    {
        Node *temp=head;
        head=NULL;
        free(temp);
    }
    else
    {
        Node *temp =head;
        while((temp->next)->next != head)
        {
            temp=temp->next;
        }
        Node *del=temp->next;
        temp->next=head;
        free(del);
    }
}


void insertion_at_specificposition(int element,int pos)
{
    Node *temp =head;
    if (pos==1)
        insertion_at_beginning(element);
    else
    {
        Node *NewNode=create_node(element);
        for(int i=1;i<pos-1 && temp->next!=head;i++)
        {
            temp=temp->next;
        }
        NewNode->next=temp->next;
        temp->next=NewNode;
                
    }


}
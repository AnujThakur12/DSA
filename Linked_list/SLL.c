#include<stdio.h>
#include<stdlib.h>
struct SLL{
    int data;
    struct SLL *next;
};
typedef struct SLL Node;
Node *first=NULL,*last=NULL;

Node *create_node(int element){
    Node *NewNode=(Node*)malloc(sizeof(Node));
    if(NewNode!=NULL){
        NewNode->data=element;
        NewNode->next=NULL;
    }
    return NewNode;
}

void insert_at_beginning(int element){
    Node *NewNode=create_node(element);
    if(NewNode!=NULL){
        if(first==NULL)
            first=last=NewNode;
        else{
            NewNode->next=first;
            first=NewNode;
        }
        printf("\n%d insertted at beginning\n",element);
    }
}

void insert_at_end(int element){
    Node *NewNode=create_node(element);
    if(NewNode!=NULL){
        if(first==NULL)
            first=last=NewNode;
        else{
            last->next=NewNode;
            last=NewNode;
        }
        printf("\n%d inserted at end\n",element);
    }
}

void traversal(){
    Node *temp=first;
    if(first==NULL){
        printf("\nLis t is empty\n");
        return;
    }
    while(temp!=NULL){
        printf("%d | ",temp->data);
        temp=temp->next;
    }
    printf("\n");
}

void Deletion_from_beginning(){
    Node *temp;
    if(first==NULL)
        printf("\nList is empty\n");
    else if (first->next==NULL)
    {
        temp=first;
        first=NULL;
        free(temp);
    }
    else{
        temp=first;
        first=temp->next;
        printf("\n%d deleted from beginning\n",temp->data);
        free(temp);
    }
}

void Deletion_from_end(){
    Node *temp;
    if(first==NULL)
        printf("List is empty\n");
    else if(first->next==NULL){
        printf("\n%d deleted from end\n",first->data);
        temp=first;
        first=last=NULL;
        free(temp);
    }
    else{
        temp=first;
        while(temp->next!=last)
            temp=temp->next;
        printf("\n%d deleted from end\n",last->data);
        last=temp;
        temp=last->next;
        last->next=NULL;
        free(temp);
    }
}

void searching(int key){
    Node *temp=first;
    while(temp!=NULL){
        if(temp->data==key){
            printf("\nElement found\n");
            return;
        }
        temp=temp->next;
    }
    printf("\nElement not found\n");
}

void insertion_at_specific_position(int pos,int element){
    Node *temp=first;
    if(pos==1){
        insert_at_beginning(element);
        return;
    }
    for(int i=1;i<pos-1 && temp!=NULL;i++)
        temp=temp->next;
    if(temp==NULL){
        printf("\nInvalid position\n");
        return;
    }
    if(temp->next==NULL){
        insert_at_end(element);
        return;
    }
    Node *NewNode=create_node(element);
    NewNode->next=temp->next;
    temp->next=NewNode;
    printf("\n%d inserted at position %d\n",element,pos);
}

void deletion_from_specific_position(int pos){
    Node *temp=first;
    if(pos==1){
        Deletion_from_beginning();
        return;
    }
    for(int i=1;i<pos-1 && temp!=NULL;i++)
        temp=temp->next;
    if(temp==NULL || temp->next==NULL){
        printf("\nInvalid position\n");
        return;
    }
    Node *del=temp->next;
    temp->next=del->next;
    if(del==last)
        last=temp;
    printf("\n%d deleted from position %d\n",del->data,pos);
    free(del);
}

int main(){
    insert_at_beginning(12);
    insert_at_beginning(20);
    insert_at_beginning(30);
    traversal();
    insert_at_end(40);
    traversal();
    insertion_at_specific_position(2,6);
    traversal();
    Deletion_from_beginning();
    traversal();
    Deletion_from_end();
    traversal();
    deletion_from_specific_position(3);
    traversal();
    searching(20);
    return 0;
}
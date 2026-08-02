#include<stdio.h>
#include<stdlib.h>

struct DLL{
    int data;
    struct DLL *prev;
    struct DLL *next;
};

typedef struct DLL Node;
Node *first=NULL,*last=NULL;

Node *create_node(int element){
    Node *NewNode=(Node*)malloc(sizeof(Node));
    if(NewNode!=NULL){
        NewNode->data=element;
        NewNode->prev=NULL;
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
            first->prev=NewNode;
            first=NewNode;
        }
        printf("\n%d INSERTED AT BEGINNING\n",element);
    }
}

void insert_at_end(int element){
    Node *NewNode=create_node(element);
    if(NewNode!=NULL){
        if(first==NULL)
            first=last=NewNode;
        else{
            last->next=NewNode;
            NewNode->prev=last;
            last=NewNode;
        }
        printf("\n%d INSERTED AT END\n",element);
    }
}

void traversal(){
    Node *temp;
    if(first==NULL){
        printf("\nList is empty\n");
        return;
    }
    temp=first;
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
    else if(first->next==NULL){
        temp=first;
        int del=temp->data;
        first=last=NULL;
        free(temp);
        printf("\n%d Deleted From Beginning\n",del);
    }
    else{
        temp=first;
        int del=temp->data;
        first=first->next;
        first->prev=NULL;
        free(temp);
        printf("\n%d Deleted From Beginning\n",del);
    }
}

void Deletion_from_end(){
    Node *temp;
    if(first==NULL)
        printf("\nList is empty\n");
    else if(first->next==NULL){
        temp=first;
        int del=temp->data;
        first=last=NULL;
        free(temp);
        printf("\n%d Deleted From End\n",del);
    }
    else{
        temp=last;
        int del=temp->data;
        last=last->prev;
        last->next=NULL;
        free(temp);
        printf("\n%d Deleted From End\n",del);
    }
}

void searching(int key){
    Node *temp=first;
    while(temp!=NULL){
        if(temp->data==key){
            printf("\nElement Found\n");
            return;
        }
        temp=temp->next;
    }
    printf("\nElement Not Found\n");
}
void insertion_at_specific_position(int pos,int element){
    Node *temp;
    if(pos==1){
        insert_at_beginning(element);
        return;
    }
    temp=first;
    for(int i=1;i<pos-1 && temp!=NULL;i++)
        temp=temp->next;
    if(temp==NULL){
        printf("\nInvalid Position\n");
        return;
    }
    if(temp->next==NULL){
        insert_at_end(element);
        return;
    }
    Node *NewNode=create_node(element);
    NewNode->next=temp->next;
    NewNode->prev=temp;
    temp->next->prev=NewNode;
    temp->next=NewNode;
    printf("\n%d INSERTED AT POSITION %d\n",element,pos);
}
void deletion_from_specific_position(int pos){
    Node *temp;
    if(first==NULL){
        printf("\nList is empty\n");
        return;
    }
    if(pos==1){
        Deletion_from_beginning();
        return;
    }
    temp=first;
    for(int i=1;i<pos-1 && temp!=NULL;i++)
        temp=temp->next;
    if(temp==NULL || temp->next==NULL){
        printf("\nInvalid Position\n");
        return;
    }
    if(temp->next==last){
        Deletion_from_end();
        return;
    }
    Node *del=temp->next;
    temp->next=del->next;
    (del->next)->prev=temp;
    printf("\n%d DELETED FROM POSITION %d\n",del->data,pos);
    free(del);
}
int main(){
    insert_at_beginning(12);
    insert_at_beginning(20);
    insert_at_beginning(30);
    insert_at_end(40);
    insertion_at_specific_position(2,6);
    traversal();
    Deletion_from_beginning();
    traversal();
    Deletion_from_end();
    traversal();
    deletion_from_specific_position(2);
    traversal();
    searching(20);
    return 0;
}
#include<stdio.h>
#define MAX 3
struct queue{
    int FRONT;
    int REAR;
    int data[MAX];
};
void initialize(struct queue *q)
{
    q->FRONT=0;
    q->REAR=-1;
}
int isEmpty(struct queue *q){
    if (q->FRONT > q->REAR )
        return 1;
    else
        return 0;
}
int isFull(struct queue *q){
    if (q->REAR==MAX-1){
        return 1;
    }
    else
        return 0;
}
void ENQUEUE(struct queue *q,int element)
{
    q->REAR=q->REAR+1;
    q->data[q->REAR]=element;
}


int DEQUEUE(struct queue *q)
{
    int element=q->data[q->FRONT];
    q->FRONT=q->FRONT+1;
    return element;
}

int PEEK(struct queue *q)
{
    int element=q->data[q->FRONT];
    return element;
}

int main(){
    int element,choice;
    struct queue q;
    initialize(&q);
    do{
        printf("\n1.Enqueue\n2.Dequeue\n3.peek\n4.exit\n\n");
        printf("enter your choice:");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                if (isFull(&q)){
                    printf("\nThe Queue is Full.\n");
                }
                else{
                    printf("\nenter a number:");
                    scanf("%d",&element);
                    ENQUEUE(&q,element);
                    printf("\n%d is inserted\n",element);
                }
                break;
            case 2:
                if (isEmpty(&q)){
                    printf("The Queue is Empty.\n");
                }
                else{
                    element=DEQUEUE(&q);
                    printf("%d is removed\n",element);
                }
                break;
            case 3:
                if (isEmpty(&q)){
                    printf("The Queue is Empty.\n");
                }
                else{
                    element=PEEK(&q);
                    printf("%d is at the top of Queue\n",element);
                }
                break;
            case 4:
                printf("bye\n");
                break;
            default:
                    printf("enter only 1,2,3and 4\n");
        }
    }while (choice != 4);
        printf("\n");
        return 0;
}
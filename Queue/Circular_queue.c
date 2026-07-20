#include<stdio.h>
#define MAX 3
struct cqueue{
    int FRONT;
    int REAR;
    int SIZE;
    int data[MAX];
};
void initialize(struct cqueue *q)
{
    q->FRONT=0;
    q->REAR=0;
    q->SIZE=0;
}
int isEmpty(struct cqueue *q){
    if (q->SIZE==0 )
        return 1;
    else
        return 0;
}
int isFull(struct cqueue *q){
    if (q->SIZE==MAX){
        return 1;
    }
    else
        return 0;
}
void ENQUEUE(struct cqueue *q,int element)
{
    q->data[q->REAR]=element;
    q->REAR=(q->REAR+1)%MAX;
    q->SIZE+=1;
}


int DEQUEUE(struct cqueue *q)
{
    int element=q->data[q->FRONT];
    q->FRONT=(q->FRONT+1)%MAX;
    q->SIZE-=1;
    return element;
}

int PEEK(struct cqueue *q)
{
    int element=q->data[q->FRONT];
    return element;
}

int main(){
    int element,choice;
    struct cqueue q;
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
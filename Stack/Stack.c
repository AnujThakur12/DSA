// Stack implemtation as an ADT using C
#include <stdio.h>
#define max 10

struct Stack
{
    int data[max];
    int topofstack;
};
void initialize(struct Stack *s)
{
    s->topofstack = -1;
}

int isFull(struct Stack *s)
{
    if (s->topofstack == max - 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int isEmpty(struct Stack *s)
{
    if (s->topofstack == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
void push(struct Stack *s, int element)
{
    s->data[++s->topofstack] = element;
}

int pop(struct Stack *s)
{
    return s->data[s->topofstack--];
}

int peek(struct Stack *s)
{
    return s->data[s->topofstack];
}

int main()
{
    int choice, element;
    struct Stack s;
    initialize(&s);
    do
    {
        printf("\n1.push\n2.pop\n3.peek\n4.exit\n");
        printf("enter your choice:");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                if (isFull(&s))
                {
                    printf("The Stack is full.\n");
                }
                else
                {
                    printf("Enter a number:");
                    scanf("%d", &element);
                    push(&s, element);
                    printf("%d is pushed.\n", element);
                }
                break;
            case 2:
                if (isEmpty(&s))
                {
                    printf("The Stack is Empty.\n");
                }
                else
                {
                    element=pop(&s);
                    printf("%d is popped.\n", element);
                }
                break;
            case 3:
                if (isEmpty(&s))
                {
                    printf("The Stack is Empty.\n");
                }
                else
                {
                    element=peek(&s);
                    printf("%d is at the top of the stack.\n", element);
                }
                break;
            case 4:
                printf("bye\n");
                break;

            default:
                printf("enter only 1,2,3 and 4.\n");
                break;
        }
    }while (choice != 4);
        printf("\n");
        return 0;
}
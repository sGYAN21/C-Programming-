#include <stdio.h>
#include <stdlib.h>
#define STACKSIZE 6
typedef struct
{
    int item[STACKSIZE];
    int top;
} stack;

void push(int x, stack *s);
int pop(stack *s);
void traverse(stack *s);
void main()
{
    int x;
    stack s;
    int choice;
    char ch;
    s.top = -1;
    do
    {
        printf("\n 1.PUSH");
        printf("\n 2.POP");
        printf("\n 3.TRANVERSE");
        printf("\n Enter the your choice");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("\n Enter the stack element");
            scanf("%d", &x);
            push(x, &s);
            break;
        case 2:
            printf("\n The deleted item %d", pop(&s));
            break;
        case 3:
            traverse(&s);
            break;
        default:
            printf("\nYou have entered wrong choice");
        }
        fflush(0);
        printf("\n do you wish to contunue (Y/N)");
        scanf("%c", &ch);

    } while (ch == 'Y' || ch == 'y');
}

void push (int x, stack *s){
    if(s-> top==STACKSIZE-1){
        printf("stack overflow");
    }
    else{
    s->item[++(s->top)]=x;
    }
    int pop(stack *s)
    {
        if(s->top==-1)
        printf("stack underflow");
    }
}

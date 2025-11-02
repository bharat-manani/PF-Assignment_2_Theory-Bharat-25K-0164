#include <stdio.h>

int StackSize=10,TopPointer=0;
void push(int Stack[], int num){
    if(TopPointer<StackSize){
        printf("Element Added Successfully\n");
        Stack[TopPointer]=num;
        TopPointer++;
    }
    else
        printf("Stack is Full.\n");
}
void pop(int Stack[]){
    if(TopPointer!=0){
        printf("Last Element Removed\n");
        TopPointer--;
    }
    else
        printf("Stack is Empty.\n");
}
void peek(int Stack[]){
    if(TopPointer!=0)
        printf("Top Element: %d\n",Stack[TopPointer-1]);
    else
        printf("Stack is Empty\n");
}
void display(int Stack[]){
    for(int i=0;i<TopPointer;i++)
        printf("%d, ",Stack[i]);
    printf("\n");
}
int main() {

    int Stack[StackSize];
    int choice;
    printf("Enter 1:PUSH\t2:POP\t3:PEEP\t4:DISPLAY\t5:EXIT\t:");
    scanf("%d",&choice);
    printf("\n");
    switch(choice){
        case 1:
            int num;
            printf("Enter Number Into Stack: ");
            scanf("%d",&num);
            printf("\n");
            push(Stack,num);
            break;
        case 2:
            pop(Stack);
            break;
        case 3:
            peek(Stack);
            break;
        case 4:
            printf("Display\n");
            display(Stack);
            break;
        case 5:
            printf("Program Exit\n");
            return 0;
        default:
            printf("Invalid Input\n");
            break;
    }
    return 0;
}
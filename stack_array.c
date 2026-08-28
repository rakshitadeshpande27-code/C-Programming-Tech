#include<stdio.h>

int stack[5];
int peek = -1;

void push(int x){
    if(peek == 4)
    printf("stack is Full");
    else 
    stack[++peek] = x;
}

void pop(){
    if(peek == -1)
    printf("stack is Empty \n");
    else
    printf("Removed: %d\n", stack[peek--]);
}

int main(){
    push(10);
    push(20);
    push(30);
    push(40);
    printf("stack is ready \n");
    printf("Before poping: %d is the peek\n", stack[peek]);

    pop();
    pop();

    printf("Afetr poping: %d is the peek\n",stack[peek]);
    return 0;
}

    #include<stdio.h>

    int queue[5];
    int front  = 0, rear = -1;

    void enqueue(int x){
        if(rear == 4)
        printf("Queue if Full \n");
        else
        queue[++rear] = x;
    }
    
    void dequeue(){
        if(front > rear)
        printf("Queue is Empty \n");
        else
        printf("Removed : %d\n", queue[front++]);
    }
    int main(){
        enqueue(10);
        enqueue(20);
        enqueue(30);

        dequeue();
        dequeue();

        return 0;
    }
    
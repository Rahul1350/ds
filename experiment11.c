#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
}*front=NULL,*rear=NULL,*tr,*temp;

void enqueue(int x){
    temp=(struct node *)malloc(sizeof(struct node));
    temp->data=x;
    temp->next=NULL;

    if(front==NULL){
        front=rear=temp;
    }
    else{
        rear->next=temp;
        rear=temp;
    }
}

void dequeue()
{
    if(front==NULL){
        printf("Underflow\n");
    }else{
        temp=front;
        front=front->next;
        printf("Deleted element =%d \n",temp->data);
        free(temp);
    }
}

void display(){
    tr=front;
    if(front == NULL) {
        printf("Queue is empty\n");
        return;
    }
    while(tr!=NULL){
        printf("%d ",tr->data);
        tr=tr->next;
    }
    printf("\n");
}

int main(){
    int num,op;
    printf("1)ENQUEUE\n2)DEQUEUE\n3)DISPLAY\n4)EXIT\n");
    while(1){
        printf("\nEnter option : ");
        scanf("%d",&op);

        if(op==1){
            printf("Enter num : ");
            scanf("%d",&num);
            enqueue(num);
        }
        else if(op==2){
            dequeue();
        }
        else if(op==3){
            printf("Queue elements: ");
            display();
        }
        else if(op==4){
            printf("program exited\n");
            return 0;
        }
        else
            printf("invalid option\n");
    }
    return 0;
}

#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
}*top=NULL;

void Display()
{
 struct Node *p;
 p=top;
 while(p!=NULL)
 {
 printf("%d ",p->data);
 p=p->next;
 }
 printf("\n");
}

void push(int x){
    struct Node *t;
    t = (struct Node*)malloc(sizeof(struct Node));

    if(t==NULL){
        printf("Stack Overflow!\n");
    }
    else{
        t->data = x;
        t->next = top;
        top = t;
    }
}

// Deletion from Stack Using Linked List
int pop(){
    struct Node *t;
    int x=-1;
    if(top==NULL)
    printf("Stack UnderFlow!\n");
    else{
        t=top;
        top = top->next;
        x = t->data;
        free(t);
    }
    return x;
}
//Display Operation
void display(){
    struct Node* t;
    t=top;
    while(t!=NULL){
        printf("%d ", t->data);
        t=t->next;
    }
    printf("\n");
}

// Peek ELement of Stack Using Linked LIst
int peek(int index){
    struct Node *t;
    t = top;

    for(int i=0; t!=NULL && i<index-1; i++){
        t=t->next;
    }
    if(t!=NULL)
        return t->data;
    else
    return -1;
}

int main(){
    push(10);
    push(20);
    push(30);
    push(40);
    display();
    printf("%d \n", pop());
    printf("%d \n", peek(0));

}

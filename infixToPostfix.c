#include<stdio.h>
#include<stdlib.h>
struct Node{
 char data;
 struct Node *next;
}*top = NULL;

void push(char x){
    struct Node *t ;
    t = (struct Node *)malloc(sizeof(struct Node));
    if(t==NULL)
    printf("Stack is FUll!\n");
    else{
        t->data = x;
        t->next = top;
        top = t;
    }
}

int pop(){
    struct Node *t;
    int x = -1;

    if(top == NULL)
    printf("Stack Underflow!");
    else{
        t =top;
        top = top->next;
        x = t->data;
        free(t);
    }
    return x;
}

int stackTop(){
    if (top){
        return top->data;
    }
    return -1;
}

int isOperand(char x){
    if(x=='+'|| x=='-'||x=='*'||x=='/')
    return 0;
    else
    return 1;
}

int Pre(char x)
{
    if(x == '+' || x == '-')
    return 1;
    else if(x=='*'||x=='/')
    return 2;

    return 0;
}

char* Convert(char *infix){
    int i =0; int j=0;

    int len = strlen(infix);
    char *postfix = (char*)malloc((len+1));

    while(infix[i] != 0){
        if(isOperand(infix[i]))
        postfix[j++] = infix[i++];

        else{
            if(pre(infix[i] > pre(top->data))){
                push(infix[i++]);
            }
            else{
                postfix[j++] = pop();
            }
        }
    }
    while(top!=NULL){
            postfix[j++]= pop();
            postfix[j] = '\0';
        }
}

int main(){
    char *infix = "a+b*c";
    push('#');
}
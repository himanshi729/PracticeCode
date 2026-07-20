#include<stdio.h>
#include<stdlib.h>

struct Stack{
    int size;
    int top;
    int *s;
};

void create(struct Stack *st){
    printf("Enter size of Stack:\n");
    scanf("%d", &st->size);
    st->top=-1;
    st->s = (int *)malloc(st->size*sizeof(int));
}

//Display Function
void display(struct Stack st){
    int i;
    for(i=st.top; i>=0; i--){
        printf("%d ", st.s[i]);
        printf("\n");
    }
}

// Insertion in Stack
void push(struct Stack *st, int x){
    if(st->top == st->size-1)
        printf("Stack Overflow!\n");
    else{
        st->top ++;
        st->s[st->top] = x;
    }
}

//Deletion from Stack
int pop(struct Stack *st){
    int x = -1;

    if(st->top == -1)
        printf("Stack Underflow!\n");
    else{
        x = st->s[st->top];
        st->top--;
    }
    return x;
}

//Peek Function
int peek(struct Stack st, int position){
    int x = -1;
    if(st.top-position+1 < 0)
        printf("Invalid Position!\n");
    else{
        x = st.s[st.top-position+1];
    }
    return x;
}

int isEmpty(struct Stack st){
    if(st.top == -1)
        return 1;

    return 0;
}

int isFull(struct Stack st){
    return st.top==st.size-1;
}

int SatckTop(struct Stack st){
    if(!isEmpty)
        return st.s[st.top];
    return -1;
}

int main(){
    struct Stack st;

    create(&st);
    
    push(&st, 10);
    push(&st, 20);
    push(&st, 30);
    push(&st, 40);
    push(&st, 50);

    printf("\n%d \n\n", peek(st, 3));

    //pop(&st);

    display(st);

    return 0;
    
}
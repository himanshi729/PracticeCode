#include<iostream>

using namespace std;

class Stack{
    private:
        int size;
        int top;
        int *s;
    public:
    Stack (int size);
    ~Stack();
    void push(int x);
    void display();
    int pop();
    int peek(int index);
    int isEmpty();
    int isFull();
    int StackTop();
        
};

Stack :: Stack(int size){
    this->size = size;
    top=-1;
    s = new int(size);
}

Stack::~Stack() {
    delete[] s;
}

int Stack :: isEmpty(){
    if(top == -1)
        return 1;

    return 0;
}

int Stack :: isFull(){
    return top==size-1;
}

int Stack :: StackTop(){
    if(!isEmpty())
        return s[top];
    return -1;
}

//Display Function
void Stack :: display(){
    int i;
    for(i=top; i>=0; i--){
        cout<<s[i]<<" | "<<flush;
    }
    cout<<endl;
}

// Insertion in Stack
void Stack :: push( int x){
    if(isFull())
        cout<<"Stack Overflow!\n";
    else{
        top ++;
        s[top] = x;
    }
}

//Deletion from Stack
int Stack :: pop(){
    int x = -1;

    if(top == -1)
        printf("Stack Underflow!\n");
    else{
        x = s[top];
        top--;
    }
    return x;
}

//Peek Function
int Stack:: peek(int index){
    int x = -1;
    if(top-index+1 < 0)
        printf("Invalid index!\n");
    else{
        x = s[top-index+1];
    }
    return x;
}



int main(){
    int A[]={10, 20, 30 , 40 , 50};
    Stack stk(sizeof(A)/sizeof(A[0]));

    // Populate stack with array elements
    for (int i=0; i<sizeof(A)/sizeof(A[0]); i++){
        stk.push(A[i]);
    }
    
    cout << "Stack full: " << stk.isFull() << endl;
 
    // Display stack;
    cout << "Stack: " << flush;
    stk.display();
 
    // Peek
    cout << "Peek at 0th: " << stk.peek(0) << endl;
    cout << "Peek at 3rd: " << stk.peek(3) << endl;
    cout << "Peek at 10th: " << stk.peek(10) << endl;
 
    // Top element
    cout << "Top element: " << stk.StackTop() << endl;
 
    // Pop out elements from stack
    cout << "Popped out elements: " << flush;
    for (int i=0; i<sizeof(A)/sizeof(A[0]); i++){
        cout << stk.pop() << ", " << flush;
    }
    cout << endl;
    stk.pop();
 
    cout << "Stack empty: " << stk.isEmpty() << endl;
 
    return 0;
    
}
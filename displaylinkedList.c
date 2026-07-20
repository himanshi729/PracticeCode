#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node *next;
} *first = NULL, *second=NULL, *third=NULL;

// Create Node
void create(int A[], int n){
    struct Node *t, *last;
    first = (struct Node * )malloc(sizeof(struct Node));
    first -> data = A[0];
    first -> next = NULL;
    last = first ;

    for(int i =1; i<n; i++){
        t = (struct Node *)malloc(sizeof(struct Node));
        t -> data = A[i];
        t -> next = NULL; 
        last -> next = t;
        last = t;
    }
}

void create2(int A[],int n)
{
 int i;
 struct Node *t,*last;
 second=(struct Node *)malloc(sizeof(struct Node));
 second->data=A[0];
 second->next=NULL;
 last=second;

 for(i=1;i<n;i++)
 {
 t=(struct Node*)malloc(sizeof(struct Node));
 t->data=A[i];
 t->next=NULL;
 last->next=t;
 last=t;
 }
}

//Display Elements using Linked List
void Display(struct Node *p){
    while(p != NULL){
        printf("%d ", p->data);
        p = p-> next ;
    }
}

// Recursive Display 
void RDisplay(struct Node *p){
    if(p != NULL){
        printf("\n%d ", p->data);
        RDisplay(p->next);
    }
   
}

// Counting Nodes of a Linked List
int count(struct Node *p){
    if(p==0)
        return 0;
    else
        return count(p->next) + 1;
}

// Adding all elements of Linked List
int Add(struct Node *p){
    int sum = 0; 

    while(p){
        sum = sum + (p->data) ;
        p = p->next;
    }
    return sum;
}

// Recursively adding all elements
int RAdd(struct Node *p){
    
        if(p==0)
            return 0;
        else 
            return RAdd(p->next) + p->data;
    
}

//Maximum Element of Linked List
int Max(struct Node *p){
    int max = INT32_MIN;
    while(p){
        if(p->data > max)
            max = p->data;
            p = p->next;
    }
    return max;
}

// Recursively search Maximum Element 
int RMax(struct Node *p){
    int max = INT32_MIN;
    while(p){
        if(p->data > max)
        max = p->data;
        p = p->next;
    }
    return max;

}

struct Node* search(struct Node *p, int key){
    while(p){
        if(key == p->data)
        return p;

        p = p->next;
    }
    return NULL;
}
// reccursive ssearch

struct Node* Rsearch(struct Node* p, int key){
    if(p==NULL)
     return NULL;
    
    if(key == p->data)
    return p;

    return Rsearch(p->next, key);
}

//Modified Linear Search 
struct Node* LSearch2(struct Node*p, int key){
    
        struct Node *q=NULL;
        while(p!=NULL){
            if(key == p->data){
                q->next = p->next;
                p->next = first;
                first = p;
                return p;
            }
            q=p;
            p = p->next;
    }
}

// Insertion 
void Insert(struct Node *p, int index, int x){
    struct Node *t;
    int i;

    if(index<0 || index>count(p))
    return ;

    t = (struct Node*)malloc(sizeof(struct Node));
    t->data = x;

    if(index==0){
        t->next=first;
        first=t;
    }
    else{
        for(i =0; i<index-1; i++)
            p=p->next;
            t->next=p->next;
            p->next = t;
    }
}

//Insertion in Sorted Linked List
void SortedInsert(struct Node* p, int x){
    struct Node *t, *q=NULL;
    t=(struct Node*)malloc(sizeof(struct Node));
    t->data = x;
    t->next = NULL;

    if(first==NULL)
        first = t;
    else{
        while(p && p->data<x){
            q=p;
            p=p->next;
        }
        if(p==first){
            t->next = first;
            first= t;
        }
        else{
            t->next = q->next;
            q->next=t;
        }
    }
}

// Deleting from Linked List
int Delete(struct Node* p, int index){
    struct Node *q=NULL;
    int x=-1, i;

    if(index<1 || index>count(p))
    return -1;

    if(index==1){
        q=first;
        x=first->data;
        first=first->next;
        free (q);
        return x;
    }
    else{
        for(i=0; i<index-1; i++){
            q=p;
            p=p->next;
        }
        q->next=p->next;
        x=p->data;
        free(p);
        return x;
    }
}

// Check if Linked List is Sorted
int isSorted(struct Node* p){
    int x = -65536;

    while(p != NULL){
        if(p->data < x)
        return x;

        x=p->data;
        p=p->next;
    }
    return 1;
}

// Remove Duplicate from a lInked List
void RemoveDuplicate(struct Node *p){
    struct Node *q=p->next;

    while(q!=NULL){
        if(q->data != p->data){
            p=q;
            q=q->next;
        }
        else{
            p->next = q->next;
            free(q);
            q=p->next;
        }
    }
}

// Reverse Linked List Using Array
void Reverse1(struct Node* p)
{
    struct Node* q= p;
    int *A, i;

    A = (int *)malloc(sizeof(int)*count(p));

    while(q){
        A[i] = q->data;
        q=q->next;
        i++;
    }
    q=p;
    i--;
    while(q){
        q->data = A[i];
        q=q->next;
        i--;
    }
}

//Reverse Linked List By using SLIDING POINTER
void Reverse2(struct Node* p){
    struct Node *q = NULL;
    struct Node *r = NULL;

    while(p){
        r=q;
        q=p;
        p=p->next;
        q->next = r;
    }
    first = q;
}

// Reverse3 - RECURSIVE method
void Reverse3(struct Node *q, struct Node *p){
    if(p){
        Reverse3(p, p->next);
        p->next = q;
    }
    else{
        first = q;
    }
}

// Concatenating Two Linked List
void Merge(struct Node* p, struct Node* q) // p--> is for first list Node & q--> is for second list Node
{
    struct Node *last;

    if(p==NULL){
        third = q;
        return;
    }
    if(q==NULL){
        third = p;
        return;
    }

    if(p->data < q->data){
        third = last = p;
        p = p->next;
        third->next = NULL;
    }
    else{
        third = last = q;
        q = q->next;
        third->next = NULL;
    }
    last->next=NULL;

    while(p !=NULL && q !=NULL){
        if(p->data < q->data){
            last->next = p;
            last = p;
            p = p->next;
            last->next = NULL;
        }
        else{
            last->next = q;
            last = q;
            q = q->next;
            last->next =NULL;
        }
    }
    if(p)
        last->next = p;
    else 
        last->next = q;
}
int main(){
    struct Node *temp;
    int A[] = {10, 20, 30, 40, 50};
    int B[] = {5, 15, 25, 35, 45};

    create(A, 5);
    create2(B, 5);


    // if(isSorted(first)){
    //     printf("Sorted\n");
    // }
    // else{
    //     printf("NOT Sorted\n");
    // }

//printf("Sum of all element: %d\n\n", Add(first));
//printf("Sum of all element Recursively: %d\n\n", RAdd(first));
//printf("Maximum element: %d\n\n", Max(first));
/*
temp =  LSearch2(first, 5);
if(temp) 
printf("Key is found: %d " , temp->data);
else
printf("\nKey is NOT found!\n");
*/

// Insert(first, 0, 10);
// Insert(first, 1, 20);
// SortedInsert(first, 30);
// SortedInsert(first, 9);

// Display(first);
// printf("\n\n");

// Delete(first, 3);

//RemoveDuplicate(first);
// Reverse3(NULL, first);
printf("%p\n", first);
printf("%p\n", second);

Merge(first, second);

Display(third);

return 0;
}
#include<stdio.h>
#define SIZE 10

int hash(int key){
    return key%SIZE;
}

int  LProbing(int h[], int key){
    int index = hash(key);
    int i =0;
    while(h[(index+i)%SIZE] != 0)
    i++;

    return (index+i)%SIZE;
}

void Insert(int h[], int key){
    int index = hash(key);
    if(h[index] != 0){
    index = LProbing(h, key);
}
    h[index] = key;
}

int Search(int h[], int key){
    int index = hash(key);
    int i = 0;
    if(h[(index+i)%SIZE] == key){
            return (index+i)%SIZE;
        i++;
        }
    return -1;
}
int main(){
    int ht[10] ={0};

    Insert(ht, 12);
    Insert(ht, 25);
    Insert(ht, 20);
    Insert(ht, 45);
    Insert(ht, 10);

    printf("\n Key found at %d\n", Search(ht, 12));
    return 0;

}
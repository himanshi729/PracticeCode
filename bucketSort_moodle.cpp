#include <iostream>
#include <cmath>

using namespace std;

template <class T>
void Print(T& vec, int n, string s){
    cout << s << ": ";
    for (int i = 0; i < n; i++){
        cout << vec[i] << " ";
    }
    cout << endl;
}

int Max(int A[], int n){
    int max = -32768;

    for (int i = 0; i < n; i++){
        if (A[i] > max){
            max = A[i];
        }
    }

    return max;
}

// Linked List node
class Node{
public:
    int value;
    Node* next;
};

int countDigits(int x){
    int count = 0;

    while (x != 0){
        x = x / 10;
        count++;
    }

    return count;
}

void initializeBins(Node** p, int n){
    for (int i = 0; i < n; i++){
        p[i] = nullptr;
    }
}

void Insert(Node** ptrBins, int value, int idx){
    Node* temp = new Node;

    temp->value = value;
    temp->next = nullptr;

    if (ptrBins[idx] == nullptr){
        ptrBins[idx] = temp;
    }
    else{
        Node* p = ptrBins[idx];

        while (p->next != nullptr){
            p = p->next;
        }

        p->next = temp;
    }
}

int Delete(Node** ptrBins, int idx){
    Node* p = ptrBins[idx];

    ptrBins[idx] = ptrBins[idx]->next;

    int x = p->value;

    delete p;

    return x;
}

int getBinIndex(int x, int idx){
    return (int)(x / pow(10, idx)) % 10;
}

void RadixSort(int A[], int n){

    int max = Max(A, n);
    int nPass = countDigits(max);

    // Create bins array
    Node** bins = new Node*[10];

    // Initialize bins
    initializeBins(bins, 10);

    int totalInsertions = 0;
    int totalSwaps = 0;

    cout << endl;
    cout << "Step 1: Buckets Created (Count = 10)" << endl;

    // Radix Sort
    for (int pass = 0; pass < nPass; pass++){

        cout << endl;
        cout << "Pass " << pass + 1 << ":" << endl;

        // Insert elements into bins
        for (int i = 0; i < n; i++){

            int binIdx = getBinIndex(A[i], pass);

            Insert(bins, A[i], binIdx);

            cout << "Inserted " << A[i]
                 << " into Bucket[" << binIdx << "]" << endl;

            totalInsertions++;
        }

        // Delete elements from bins and put back into array
        int i = 0;
        int j = 0;

        while (i < 10){

            while (bins[i] != nullptr){

                A[j++] = Delete(bins, i);

            }

            i++;
        }

        // Initialize bins again
        initializeBins(bins, 10);
    }

    totalSwaps = totalInsertions;

    cout << endl;
    cout << "---- Sorting Statistics ----" << endl;

    cout << "Total Swaps: " << totalSwaps << endl;
    cout << "Total Insertions into Buckets: "
         << totalInsertions << endl;

    cout << "Space Complexity: O(n + k) where k is number of buckets (10)"
         << endl;

    delete [] bins;
}

int main(){

    int choice;

    cout << "Select the type of data to sort:" << endl;
    cout << endl;

    cout << "1. Integers" << endl;
    cout << "2. Floating-Point Numbers" << endl;
    cout << "3. Characters" << endl;

    cout << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1){

        int n;

        cout << endl;
        cout << "Enter the number of integers: ";
        cin >> n;

        int* A = new int[n];

        cout << endl;
        cout << "Enter " << n << " integers:" << endl;

        for (int i = 0; i < n; i++){
            cin >> A[i];
        }

        cout << endl;

        Print(A, n, "Original Array");

        RadixSort(A, n);

        cout << endl;
        Print(A, n, "Sorted Array");

        delete [] A;
    }
    else{
        cout << "This code currently supports integers only." << endl;
    }

    return 0;
}
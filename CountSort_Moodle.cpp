#include<iostream>
using namespace std;

int Max(int a[], int n){
    int mx = INT_MIN;

    for(int i = 0; i < n; i++){
        mx = max(a[i], mx);
    }

    return mx;
}

void printArray(int a[], int n){
    for(int i = 0; i < n; i++){
        cout << a[i] << " ";
    }
    cout << endl;
}

void countSort(int a[], int n){

    int max = Max(a, n);

    // Count array
    int *c = new int[max + 1];

    // Output array
    int *output = new int[n];

    // Initialize output array with -1
    for(int i = 0; i < n; i++){
        output[i] = -1;
    }

    // Step 1
    cout << "\nStep 1: Initialize count array\n";

    for(int i = 0; i < max + 1; i++){
        c[i] = 0;
    }

    for(int i = 0; i < max + 1; i++){
        cout << c[i] << " ";
    }
    cout << endl;


    // Step 2
    cout << "\nStep 2: Count occurrences\n";

    for(int i = 0; i < n; i++){
        c[a[i]]++;
    }

    for(int i = 0; i < max + 1; i++){
        cout << c[i] << " ";
    }
    cout << endl;


    // Step 3
    cout << "\nStep 3: Cumulative count\n";

    for(int i = 1; i < max + 1; i++){
        c[i] = c[i] + c[i - 1];
    }

    for(int i = 0; i < max + 1; i++){
        cout << c[i] << " ";
    }
    cout << endl;


    // Step 4
    cout << "\nStep 4: Placing elements in sorted order\n";

    cout << "\nOriginal Array: ";
    printArray(a, n);


    // Traverse from right to left
    for(int i = n - 1; i >= 0; i--){

        int element = a[i];

        // Find correct position
        int index = c[element] - 1;

        // Place element
        output[index] = element;

        // Decrease count
        c[element]--;

        cout << "\nPlacing " << element
             << " at index " << index << endl;

        cout << "Updated Count Array: ";
        for(int j = 0; j < max + 1; j++){
            cout << c[j] << " ";
        }
        cout << endl;

        cout << "Updated Output Array: ";
        printArray(output, n);
    }


    // Step 5
    cout << "\n\nStep 4: Sorted output array\n";

    printArray(output, n);


    // Copy output array back into original array
    for(int i = 0; i < n; i++){
        a[i] = output[i];
    }


    cout << "\nTime Complexity Analysis:\n";
    cout << "Best Case: O(n + k)\n";
    cout << "Worst Case: O(n + k)\n";
    cout << "Average Case: O(n + k)\n";
    cout << "Space Complexity: O(n + k)\n";

    cout << "\nTotal Elements Placed: " << n << endl;

    cout << "\nSorted Array: ";
    printArray(a, n);


    delete[] c;
    delete[] output;
}

int main(){

    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int *arr = new int[n];

    cout << "\nEnter " << n << " elements: ";

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    cout << "\n\nOriginal Array: ";
    printArray(arr, n);

    countSort(arr, n);

    delete[] arr;

    return 0;
}
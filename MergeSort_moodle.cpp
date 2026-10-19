#include <iostream>
#include <vector>
using namespace std;

int comp = 0;
int moves = 0;
int splits = 0;

void printRange(vector<int> &a, int left, int right)
{
    cout << "[ ";

    for (int i = left; i <= right; i++)
        cout << a[i] << " ";

    cout << "]";
}

void mergeArray(vector<int> &a, vector<int> &temp,
                int left, int mid, int right)
{
    cout << "\nMerging: left=" << left
         << ", mid=" << mid
         << ", right=" << right << "\n";

    cout << "Left Part = ";
    printRange(a, left, mid);

    cout << "\nRight Part = ";
    printRange(a, mid + 1, right);

    cout << "\n";

    int i = left;
    int j = mid + 1;
    int k = left;

    while (i <= mid && j <= right)
    {
        comp++;

        if (a[i] <= a[j])
        {
            cout << "Compare " << a[i] << " and " << a[j]
                 << " -> place " << a[i] << "\n";

            temp[k] = a[i];
            i++;
        }
        else
        {
            cout << "Compare " << a[i] << " and " << a[j]
                 << " -> place " << a[j] << "\n";

            temp[k] = a[j];
            j++;
        }

        k++;
        moves++;
    }

    while (i <= mid)
    {
        cout << "Place remaining " << a[i] << "\n";

        temp[k] = a[i];
        i++;
        k++;
        moves++;
    }

    while (j <= right)
    {
        cout << "Place remaining " << a[j] << "\n";

        temp[k] = a[j];
        j++;
        k++;
        moves++;
    }

    for (int i = left; i <= right; i++)
        a[i] = temp[i];

    cout << "After Merge = ";
    printRange(a, left, right);
    cout << "\n";
}

void mergeSort(vector<int> &a, vector<int> &temp,
               int left, int right)
{
    if (left >= right)
        return;

    int mid = left + (right - left) / 2;

    splits++;

    cout << "\nSplitting: left=" << left
         << ", mid=" << mid
         << ", right=" << right << "\n";

    cout << "Array = ";
    printRange(a, left, right);

    cout << "\nLeft = ";
    printRange(a, left, mid);

    cout << "\nRight = ";
    printRange(a, mid + 1, right);

    cout << "\n";

    mergeSort(a, temp, left, mid);
    mergeSort(a, temp, mid + 1, right);

    mergeArray(a, temp, left, mid, right);
}

int main()
{
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n < 0)
    {
        cout << "Invalid number of elements.\n";
        return 0;
    }

    vector<int> a(n);

    cout << "Enter " << n << " elements: ";

    for (int i = 0; i < n; i++)
        cin >> a[i];

    bool ascending = true;
    bool descending = true;

    for (int i = 0; i < n - 1; i++)
    {
        if (a[i] > a[i + 1])
            ascending = false;

        if (a[i] < a[i + 1])
            descending = false;
    }

    vector<int> temp(n);

    if (n > 0)
        mergeSort(a, temp, 0, n - 1);

    cout << "\nSorted Array: ";

    if (n > 0)
        printRange(a, 0, n - 1);
    else
        cout << "[]";

    cout << "\n";

    cout << "\nPerformance Analysis:\n";
    cout << "Total Splits: " << splits << "\n";
    cout << "Total Comparisons: " << comp << "\n";
    cout << "Total Moves: " << moves << "\n";

    if (ascending)
        cout << "Input Type: Best Case\n";
    else if (descending)
        cout << "Input Type: Worst Case\n";
    else
        cout << "Input Type: Average Case\n";

    cout << "\nMove Counting: Each placement into the "
         << "temporary array is counted as one move.\n";

    cout << "\nRecurrence Relation:\n";
    cout << "T(n) = 2T(n/2) + Theta(n)\n";
    cout << "T(1) = Theta(1)\n";

    cout << "Master Theorem: a=2, b=2, f(n)=Theta(n)\n";
    cout << "Therefore, T(n) = Theta(n log n)\n";

    cout << "\nTime Complexity:\n";
    cout << "Best Case    : O(n log n)\n";
    cout << "Worst Case   : O(n log n)\n";
    cout << "Average Case : O(n log n)\n";

    return 0;
}
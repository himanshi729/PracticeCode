#include <iostream>
#include <vector>
using namespace std;

int comp = 0;
int swaps = 0;
int splits = 0;
int maxDepth = 0;

void printArray(vector<int> &a)
{
    int n = a.size();

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    cout << "\n";
}

int partition(vector<int> &a, int low, int high)
{
    int pivot = a[high];
    int i = low - 1;

    cout << "\nPivot: " << pivot << "\n\n";

    for (int j = low; j < high; j++)
    {
        comp++;

        cout << "Pivot Index=" << i << ", j=" << j
             << ", Comparing: arr[" << j << "]=" << a[j]
             << " and pivot=" << pivot << ", Updated Array: ";

        printArray(a);

        if (a[j] <= pivot)
        {
            i++;

            if (i == j)
            {
                cout << "No swap needed, already in place: arr[" << j
                     << "]=" << a[j] << ", Updated Array: ";

                printArray(a);
            }
            else
            {
                int x = a[i];
                int y = a[j];

                swap(a[i], a[j]);
                swaps++;

                cout << "Swapped: arr[" << i << "]=" << x
                     << " and arr[" << j << "]=" << y
                     << ", Updated Array: ";

                printArray(a);
            }
        }
    }

    i++;

    int old = a[i];

    if (i != high)
    {
        swap(a[i], a[high]);
        swaps++;
    }

    cout << "Comparing all elements in array with Pivot is completed, "
         << "Updated Pivot Index=" << i << ", Swapped: pivot " << pivot
         << " and arr[" << i << "]=" << old << "\n\n";

    cout << "Now Placed pivot " << pivot << " at correct position\n\n";

    cout << "Partitioned Array: ";
    printArray(a);

    return i;
}

void quickSort(vector<int> &a, int low, int high, int depth)
{
    if (low >= high)
        return;

    splits++;

    if (depth > maxDepth)
        maxDepth = depth;

    cout << "\nRecursion depth " << depth
         << ": QuickSort(" << low << ", " << high << ")\n";

    int p = partition(a, low, high);

    quickSort(a, low, p - 1, depth + 1);
    quickSort(a, p + 1, high, depth + 1);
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

    cout << "\nInitial Array: ";
    printArray(a);

    cout << "\nSorting Steps:\n";

    if (n > 0)
        quickSort(a, 0, n - 1, 1);

    cout << "\nSorted Array: ";
    printArray(a);

    cout << "\nPerformance Analysis:\n";

    cout << "Total Splits: " << splits << "\n";
    cout << "Total Comparisons: " << comp << "\n";
    cout << "Total Swaps: " << swaps << "\n";

    int bestDepth = 0;
    int size = 1;

    while (size < n)
    {
        size = size * 2;
        bestDepth++;
    }

    int worstComp = n * (n - 1) / 2;

    if (n <= 1)
        cout << "Case: Best Case (O(n log n))\n";

    else if (comp == worstComp)
        cout << "Case: Worst Case (O(n^2))\n";

    else if (maxDepth <= bestDepth)
        cout << "Case: Best Case (O(n log n))\n";

    else
        cout << "Case: Average Case (O(n log n))\n";

    return 0;
}
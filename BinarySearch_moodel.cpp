#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int> &arr, int key, int &comp, int &steps)
{
    // l -->low
    // h --> high
    int l = 0;
    int h = arr.size() - 1;

    cout << "\nStepwise Execution of Binary Search:\n";

    while (l <= h)
    {
        steps++;
        cout << "\nStep " << steps << ":\n\n";
        cout << "-> Current Range: l = " << l << ", h = " << h << "\n\n";

        int mid = l + (h - l) / 2;

        cout << "-> Calculating Mid: mid = l + (h - l) / 2 = "
             << l << " + (" << h << " - " << l << ") / 2 = "
             << mid << "\n\n";
        cout << "-> Checking arr[" << mid << "] = " << arr[mid] << "\n\n";

        comp++;

        if (arr[mid] == key)
        {
            cout << "Success: Element " << key << " found at index " << mid
                 << " (Position " << mid + 1 << ")\n\n";
            cout << "-> comparision made so far: " << comp << "\n";
            return mid;
        }
        else if (key < arr[mid])
        {
            cout << "<= Moving left: key (" << key << ") is less than arr["
                 << mid << "] = " << arr[mid] << "\n";
            h = mid - 1;
        }
        else
        {
            cout << ">= Moving right: key (" << key << ") is greater than arr["
                 << mid << "] = " << arr[mid] << "\n";
            l = mid + 1;
        }
    }

    return -1;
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

    vector<int> arr(n);
    cout << "Enter " << n << " elements in sorted order:\n";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int key;
    cout << "Enter the search key: ";
    cin >> key;

    int comp = 0;
    int steps = 0;
    int index = binarySearch(arr, key, comp, steps);

    int first = index;
    int last = index;
    int total = 0;

    if (index != -1)
    {
        total = 1;

        // Check for the same value on the left side.
        int i = index - 1;
        while (i >= 0 && arr[i] == key)
        {
            comp++;
            first = i;
            total++;
            cout << "Checking left side: arr[" << i << "] = " << arr[i] << "\n";
            i--;
        }

        // Check for the same value on the right side.
        int j = index + 1;
        while (j < n && arr[j] == key)
        {
            comp++;
            last = j;
            total++;
            cout << "Checking right side: arr[" << j << "] = " << arr[j] << "\n";
            j++;
        }
    }

    cout << "\nFinal Search Summary:\n\n";

    if (index != -1)
    {
        cout << "-> First Occurrence at Index: " << first
             << " (Position " << first + 1 << ")\n\n";
        cout << "-> Last Occurrence at Index: " << last
             << " (Position " << last + 1 << ")\n\n";
        cout << "-> Total Occurrences: " << total << "\n\n";
    }
    else
    {
        cout << "-> Element " << key << " was not found.\n\n";
        cout << "-> Total Occurrences: 0\n\n";
    }

    cout << "-> Total comp Made: " << comp << "\n";
    cout << "\nTime Complexity Analysis:\n\n";

    if (index != -1 && steps == 1)
        cout << "-> Best Case: O(1) (Found at middle position first try)\n";
    else if (index != -1)
        cout << "-> Average Case: O(log n) (Found in general search steps)\n";
    else
        cout << "-> Worst Case: O(log n) (Element not found after search range became empty)\n";

    return 0;
}
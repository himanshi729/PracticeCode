#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void showResult(int n, const vector<int> &first,
                const vector<int> &len, const vector<int> &cost,
                const vector<int> &dp)
{
    cout << "\nTotal rod length: " << n << endl;
    cout << "Maximum revenue: " << dp[n] << endl;

    cout << "Selected cutting lengths: ";

    int rem = n;

    while (rem > 0 && first[rem] != 0)
    {
        cout << first[rem];
        rem -= first[rem];

        if (rem > 0)
            cout << " + ";
    }

    cout << "\nTotal revenue calculation: ";

    rem = n;
    bool isFirst = true;

    while (rem > 0 && first[rem] != 0)
    {
        int selected = first[rem];

        for (int k = 0; k < (int)len.size(); k++)
        {
            if (len[k] == selected)
            {
                if (!isFirst)
                    cout << " + ";

                cout << cost[k];
                isFirst = false;
                break;
            }
        }

        rem -= selected;
    }

    cout << " = " << dp[n] << endl;
}

void solve(int n, const vector<int> &len, const vector<int> &cost)
{
    int m = len.size();

    vector<int> dp(n + 1, 0);
    vector<int> first(n + 1, 0);

    for (int rod = 1; rod <= n; rod++)
    {
        cout << "\nRod length = " << rod << endl;

        for (int k = 0; k < m; k++)
        {
            int piece = len[k];

            if (piece > rod)
                continue;

            int previous = rod - piece;
            int value = cost[k] + dp[previous];

            cout << "  Try piece length " << piece
                 << ": " << cost[k]
                 << " + dp[" << previous << "] = "
                 << cost[k] << " + " << dp[previous]
                 << " = " << value << endl;

            if (value > dp[rod])
            {
                dp[rod] = value;
                first[rod] = piece;
            }
        }

        cout << "  Best revenue for length " << rod
             << " = " << dp[rod] << endl;

        cout << "  Selected first piece length = "
             << first[rod] << endl;
    }

    showResult(n, first, len, cost, dp);
}

int main()
{
    int n, m;

    cout << "Enter the total rod length: ";
    cin >> n;

    cout << "Enter the number of available piece lengths: ";
    cin >> m;

    vector<int> len(m), cost(m);

    cout << "\nEnter each piece length and its cost:\n";

    for (int k = 0; k < m; k++)
    {
        cin >> len[k] >> cost[k];
    }

    solve(n, len, cost);

    return 0;
}
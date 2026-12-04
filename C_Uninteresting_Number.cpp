#include <bits/stdc++.h>
using namespace std;

void solve()
{
    string str;
    cin >> str;

    int sm = 0, twos = 0, threes = 0;

    for (char c : str)
    {
        int x = c - '0';
        sm += x;

        if (x == 2) twos++;
        if (x == 3) threes++;
    }

    for (int i = 0; i < min(10, twos + 1); i++)
    {
        for (int j = 0; j < min(10, threes + 1); j++)
        {
            if ((sm + i * 2 + j * 6) % 9 == 0)
            {
                cout << "YES\n";
                return;
            }
        }
    }

    cout << "NO\n";
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}
// https://codeforces.com/problemset/problem/2050/C
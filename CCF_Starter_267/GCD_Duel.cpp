
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        ll n, k;
        cin >> n >> k;

        vector<ll> a(n);

        for (int i = 0; i < n; i++)
            cin >> a[i];

        ll count = 0;
        bool possible = false;

        for (int i = 0; i < n; i++)
        {
            if (a[i] == 1)
                continue;

            bool isolated = true;
            ll lcm = 1;

            for (int j = 0; j < n; j++)
            {
                if (i == j)
                    continue;

                if (__gcd(a[i], a[j]) != 1)
                {
                    isolated = false;
                    break;
                }

                lcm = (lcm / __gcd(lcm, a[j])) * a[j];

                if (lcm > k)
                    lcm = k + 1;
            }

            if (isolated)
            {
                count++;

                if (lcm <= k)
                    possible = true;
            }
        }

        if (possible && count % 2 == 1)
            cout << "Alice\n";
        else
            cout << "Bob\n";
    }

    return 0;
}

#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll n, k;
        cin >> n >> k;
        ll a[n + 1];
        a[0] = 0;
        for (ll i = 1; i <= n; i++)
            cin >> a[i];
        sort(a, a + n + 1);
        ll i = 0, d = k;
        while (k > 0)
        {
            long long temp = (n - i) * (a[i + 1] - a[i]);
            k -= temp;
            i++;
        }
        cout << (d + i - 1) << endl;
    }
    return 0;
}
// https://codeforces.com/contest/2024/problem/B
#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

string buf;
ll n;

bool check_1100(ll i)
{
    if (i < 0)
        return false;
    if (i >= n - 3)
        return false;
    if (buf[i] == '1' && buf[i + 1] == '1' && buf[i + 2] == '0' && buf[i + 3] == '0')
        return true;
    return false;
}

void solve()
{
    cin >> buf;
    n = buf.size();
    ll count = 0;
    for (ll i = 0; i < n; i++)
        if (check_1100(i))
            count++;

    ll q;
    cin >> q;
    while (q--)
    {
        ll i, v;
        cin >> i >> v;
        i--;
        if (buf[i] != '0' + v)
        {
            bool before = check_1100(i - 3) || check_1100(i - 2) || check_1100(i - 1) || check_1100(i);
            buf[i] = '0' + v;
            bool after = check_1100(i - 3) || check_1100(i - 2) || check_1100(i - 1) || check_1100(i);
            count += after - before;
        }
        printf(count ? "YES\n" : "NO\n");
    }
}

int main()
{
    ll t;
    scanf("%lld", &t);
    while (t--)
        solve();
}
// https://codeforces.com/problemset/problem/2036/C
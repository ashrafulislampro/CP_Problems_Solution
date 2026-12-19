#include <bits/stdc++.h>
using ll = long long;
using namespace std;
int main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll n, h = 0, v = 0, ans = 0;
        string s;
        cin >> n >> s;
        for (ll i = 0; i < n; i++)
        {
            if (s[i] == 'L' || s[i] == 'R')
            {
                if (h > 0 && s[i] != s[i - 1])
                    ans += h;
                h++;
                v = 0;
            }
            else
            {
                if (v > 0 && s[i] != s[i - 1])
                    ans += v;
                v++;
                h = 0;
            }
        }
        cout << ans << "\n";
    }
}

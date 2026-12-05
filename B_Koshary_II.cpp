#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std;
#define ft first
#define sd second
#define pb(x) push_back(x)
#define ph(x) push(x)
#define pp() pop()
#define sz() size()
#define all(x) (x).begin(), (x).end()
#define input(arr)       \
    for (auto &it : arr) \
    cin >> it
#define forr(k, n) for (int i = k; i < n; i++) // k = start,  n = end
#define forrr(k, n) for (int i = k; i >= n; i--)
typedef long long ll;
typedef vector<int> vi;
typedef vector<vi> vvi;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;

const ll inf = (ll)1e18;
const ll N = (ll)3e5 + 5;
const ll mod = (ll)1e9 + 7;

#define ASHRAFUL                  \
    ios_base::sync_with_stdio(0); \
    cin.tie(0), cout.tie(0);

ll fact(ll n)
{
    if (n == 0)
        return 1;
    return n * fact(n - 1);
}

pll calc(ll a, ll b, ll c, ll k)
{
    ll aa = k / 2 + k % 2;
    ll res = aa * a;
    ll res2 = (k - aa) * b;
    ll res3 = (k - aa) * c;

    return {res + res2, res + res3};
}
ll calc2(ll a, ll b, ll c, ll k)
{
    ll aa = k / 2 + k % 2;
    ll res = aa * a;
    if (k - aa <= 1)
        return 0;
    ll res2 = ((k - aa) / 2) * b;
    ll res3 = ((k - aa) / 2) * c;

    return res + res2 + res3;
}
void solve()
{
    ll a, b, c, i, j, k, m, n, o, x, y, z;
    cin >> n >> k;

    if(n == 3 and k == 1 || n == 4 and k == 2 || n == 5 and k == 2 || n == 6 and k == 3){
        cout << "YES";
        return;
    }
    pll pr = calc(1, 2, 3, k);
    if (pr.ft == n)
    {
        cout << "YES";
        return;
    }
    if (pr.sd == n)
    {
        cout << "YES";
        return;
    }
    pll prr = calc(2, 1, 3, k);
    if (prr.ft == n)
    {
        cout << "YES";
        return;
    }
    if (prr.sd == n)
    {
        cout << "YES";
        return;
    }
    pll prrr = calc(3, 1, 2, k);
    if (prrr.ft == n)
    {
        cout << "YES";
        return;
    }
    if (prrr.sd == n)
    {
        cout << "YES";
        return;
    }

    ll rr = calc2(1, 2, 3, k);
    if (rr == n)
    {
        cout << "YES";
        return;
    }
    ll rrr = calc2(2, 1, 3, k);
    if (rrr == n)
    {
        cout << "YES";
        return;
    }
    ll rrrr = calc2(3, 1, 2, k);
    if (rrrr == n)
    {
        cout << "YES";
        return;
    }

    cout << "NO";
}
int main()
{
    ASHRAFUL

    int T = 1;
    cin >> T;
    while (T--)
    {
        solve(), cout << "\n";
    }

    return 0;
}
// Coded by Ashraful Islam @ml.ashraful37
// https://codeforces.com/contest/2294/problem/B
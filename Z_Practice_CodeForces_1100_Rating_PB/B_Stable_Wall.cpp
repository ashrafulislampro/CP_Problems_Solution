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

// Factorial Sum
ll fact(ll n)
{
    if (n == 0)
        return 1;
    return n * fact(n - 1);
}

// 2^m Power
ll powm(ll x, ll m)
{
    x %= mod;
    if (m == 0)
        return 1;
    else if (m == 1)
        return x;
    ll p = powm(x * x, m / 2);
    if (m % 2)
        return p * x % mod;
    else
        return p;
}

void dbg(vll &arr)
{
    for (auto it : arr)
        cerr << it << ' ';
    cerr << "\n";
}
void solve()
{
    ll a, b, cnt = 0, i, j, k, m, n, o, x, y, z;
    cin >> n >> m;
    vector<pair<int, string>> grid;

    string ss;
    for (int i = 0; i < n; i++)
    {
        cin >> ss;
        cnt = count(all(ss), '#');
        grid.push_back({cnt, ss});
    }
    sort(all(grid));
    vector<string> arr;
    for (auto it : grid)
    {
        arr.pb(it.sd);
    }
    // for (auto it : arr)
    // {
    //     cerr << it << endl;
    // }

    for (int j = 0; j < m; j++)
    {
        bool flg = false;
        if (arr[0][j] == '#')
            flg = true;
        for (int i = 0; i < n; i++)
        {
            if (arr[i][j] == '#')
            {
                flg = true;
            }
            else if (arr[i][j] == '.' and flg)
            {
                cout << "NO";
                return;
            }
        }
    }
    cout << "YES";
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
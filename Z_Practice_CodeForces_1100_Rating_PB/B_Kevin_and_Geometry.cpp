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

void solve()
{
    ll a, b, c, i, j, k, m, n, o, x, y, z;
    cin >> n;
    vll tmp, arr;
    // deque<ll> arr;
    map<ll, ll> frq;
    for (ll i = 0; i < n; i++)
    {
        cin >> x;
        arr.push_back(x);
        frq[x]++;
    }

    for (auto [key, val] : frq)
        if (val > 1)
            tmp.pb(key);

    if (tmp.sz() == 0)
    {
        cout << -1;
        return;
    }

    sort(tmp.rbegin(), tmp.rend());
    sort(arr.begin(), arr.end());

    auto it = find(arr.begin(), arr.end(), tmp[i]);
    int ii = 0;
    while (it != arr.end())
    {
        it = arr.erase(it);
        if (++ii == 2)
            break;
        it = find(it, arr.end(), tmp[i]);
    }

    for (int i = 0; i < (int)tmp.sz(); i++)
    {
        for (int j = 0; j + 1 < (int)arr.sz(); j++)
        {
            if (abs(arr[j] - arr[j + 1]) < 2 * tmp[i])
            {
                cout << tmp[i] << ' ' << tmp[i] << ' ' << arr[j] << ' ' << arr[j + 1];
                return;
            }
        }
    }
    cout << -1;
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
// https://codeforces.com/problemset/problem/2061/B
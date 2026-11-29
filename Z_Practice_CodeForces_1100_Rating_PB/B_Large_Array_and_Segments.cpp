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
    ll k, n, x;
    cin >> n >> k >> x;

    vi arr(n);
    input(arr);

    if (accumulate(arr.begin(), arr.end(), 0ll) * k < x)
    {
        cout << 0;
        return;
    }

    ll l = 1, r = n * k;
    while (l <= r)
    {
        ll mid = l + (r - l) / 2;
        ll cnt_arr = (n * k - mid + 1) / n;
        ll suff = (n * k - mid + 1) % n;
        ll sum = cnt_arr * accumulate(arr.begin(), arr.end(), 0ll);

        for (ll i = n - suff; i < n; i++)
        {
            sum += arr[i];
        }
        if (sum < x)
            r = mid - 1;
        else
            l = mid + 1;
    }
    cout << r;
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
// https://codeforces.com/problemset/problem/2086/B
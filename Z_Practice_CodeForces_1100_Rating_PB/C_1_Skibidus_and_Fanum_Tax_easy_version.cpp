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
    ll n, m;
    cin >> n >> m;
    vll va(n), vb(m);
    for (ll &i : va)
        cin >> i;
    for (ll &i : vb)
        cin >> i;
    sort(vb.begin(), vb.end());
    va.insert(va.begin(), -inf);
    n++;
    for (ll i = 1; i < n; i++)
    {
        auto it = lower_bound(vb.begin(), vb.end(), -15, [&](ll a, ll _)
                              {
            assert(_ == -15);
            return a-va[i] < va[i-1]; });
        if (it == vb.end())
            continue;
        ll j = *it;
        if (va[i] < va[i - 1] && j - va[i] < va[i - 1])
            continue; // OH MY GOD
        va[i] = min((va[i] < va[i - 1] ? inf : va[i]), (j - va[i] < va[i - 1] ? inf : j - va[i]));
    }
    cout << (is_sorted(va.begin(), va.end()) ? "YES" : "NO") << '\n';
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
// https://codeforces.com/problemset/problem/2065/C1
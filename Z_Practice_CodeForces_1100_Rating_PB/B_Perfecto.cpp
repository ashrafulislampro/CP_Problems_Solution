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

    ll sum = (n * (n+1))/2;
    a = sqrt(sum);
    if(sum == a* a){
        cout<<-1;
        return;
    }

    vll arr(n), prefix_sum(n);
    for (int i = 1; i <= n; i++)
        arr[i - 1] = i;

    prefix_sum[0] = arr[0];
    for (int i = 1; i < n; i++)
        prefix_sum[i] = prefix_sum[i - 1] + arr[i];

    for (int i = 0; i < n; i++)
    {
        ll val = prefix_sum[i];
        ll sqrt_val = sqrt(val);
        if (sqrt_val * sqrt_val == val)
        {
            if (i + 1 == n)
            {
                cout << -1;
                return;
            }
            prefix_sum[i] += 1;
            swap(arr[i], arr[i + 1]);
        }
    }

    
    for (auto it : arr)
        cout << it << ' ';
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
// https://codeforces.com/problemset/problem/2071/B
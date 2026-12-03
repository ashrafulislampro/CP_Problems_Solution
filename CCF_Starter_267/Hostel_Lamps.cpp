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
    int a, b, c, i, j, k, m, n, o, x, y, z;
    cin >> n;
    string ss;
    for (int i = 1; i <= n; i++)
        ss += '0';

    for (int i = 1; i <= n; i++)
    {
        int j = i;
        while (j <= n)
        {
            ss[j - 1] = (ss[j - 1] == '1' ? '0' : '1');
            j += i;
        }

        if (ss[i - 1] == '1' and i + 1 <= n)
        {
            ss[i] = (ss[i] == '1' ? '0' : '1');
        }
        
    }
    int cnt = count(ss.begin(), ss.end(), '1');
    cout << cnt;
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
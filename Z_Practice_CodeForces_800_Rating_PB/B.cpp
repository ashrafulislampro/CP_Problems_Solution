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
    string ss;
    cin >> ss;

    a = (ss[0] - '0') * 10 + ss[1] - '0';
    
    if (a < 12 && a != 0)
    {
        cout << ss << " AM";
    }
    else
    {
        if (a > 12)
        {
            a %= 12;
            if (a < 10)
            {
                cout << '0' << a << ss[2] << ss[3] << ss[4] << " PM";
            }
            else
            {
                cout << a << ss[2] << ss[3] << ss[4] << " PM";
            }
        }
        else if (a == 12)
        {
            cout << ss << " PM";
        }
        else
            cout << "12" << ss[2] << ss[3] << ss[4] << " AM";
    }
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
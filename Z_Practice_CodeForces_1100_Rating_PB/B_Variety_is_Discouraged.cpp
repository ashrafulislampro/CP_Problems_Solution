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
    int a, b, c, ii, jj, k, m, n, o, x, y, z;
    cin >> n;
    vi arr(n);
    map<int, int> frq, frq2;

    for (int i = 0; i < n; i++)
    {
        cin >> x;
        arr[i] = x;
        frq[x]++;
    }

    if (n == 1)
    {
        cout << "1 1";
        return;
    }
    int score = n - (int)frq.sz();
    int l = 0, r = 0, mx_sub = 0;
    while (r < n)
    {
        if (frq[arr[r]] > 1)
        {
            if (r - l > mx_sub)
            {
                ii = l;
                jj = r;
                mx_sub = r - l + 1;
            }
            r++;
            l = r;
            continue;
        }
        else
        {
            if (r - l >= mx_sub)
            {
                ii = l;
                jj = r;
                mx_sub = r - l + 1;
            }
        }
        r++;
    }
    for (int i = 0; i < n; i++)
    {
        if (i == ii)
        {
            i = jj;
            continue;
        }
        frq2[arr[i]]++;
    }

    n = n - mx_sub;
    int score2 = n - (int)frq2.sz();
    if (score2 >= score and mx_sub > 0)
    {
        cout << ii + 1 << ' ' << jj + 1;
    }
    else
        cout << 0;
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
// https://codeforces.com/problemset/problem/2064/B
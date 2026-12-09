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
void bfs(int node, vector<int>&dist, vector<int>&minn, vector<vector<int>>&adj, int n, vector<int>&l){
    dist.assign(n + 1, -1);
    minn.assign(n + 1, 1e9);
    dist[node] = 0;
    minn[node] = l[node];
    
    queue<int> q;
    q.push(node);
    while(!q.empty()){
        int node = q.front();
        q.pop();
        for(auto it : adj[node]){
            if(dist[it] == -1){
                dist[it] = dist[node] + 1;
                minn[it] = min(minn[node], l[it]);
                q.push(it);
            }
        }
    }
}
void solve()
{
    int n, a, b;
    cin >> n >> a >> b;
    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < n - 1; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> l(n + 1, -1);
    queue<int> q;
    for (int i = 1; i <= n; i++)
    {
        if (adj[i].size() == 1)
        {
            l[i] = 0;
            q.push(i);
        }
    }
    while (!q.empty())
    {
        int node = q.front();
        q.pop();
        for (auto it : adj[node])
        {
            if (l[it] == -1)
            {
                l[it] = l[node] + 1;
                q.push(it);
            }
        }
    }
    vector<int> dista, distb, mina, minb;
    bfs(a, dista, mina, adj, n, l);
    bfs(b, distb, minb, adj, n, l);

    int ans = 1e9;
    if (dista[b] % 2 == 0)
    {
        for (int i = 1; i <= n; i++)
        {
            if (adj[i].size() != 2)
            {
                ans = min(ans, max(dista[i], distb[i]));
            }
        }
    }
    else
    {
        for (int i = 1; i <= n; i++)
        {
            if (adj[i].size() == 1)
            {
                ans = min(ans, max(dista[i], distb[i]));
            }
            else if (adj[i].size() >= 3)
            {
                ans = min(ans, max(dista[i], distb[i] + 2 * minb[i] + 1));
                ans = min(ans, max(distb[i], dista[i] + 2 * mina[i] + 1));
            }
        }
    }
    cout << ans;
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
// https://codeforces.com/contest/2294/problem/E
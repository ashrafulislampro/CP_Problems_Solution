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
#define input(arr) for(auto &it: arr)cin>>it
#define forr(k, n) for (int i = k; i < n; i++) // k = start,  n = end
#define forrr(k, n) for (int i = k; i >= n; i--)
typedef long long ll;
typedef vector<int> vi;
typedef vector<vi> vvi;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
 
const ll inf = (ll) 1e18; 
const ll N = (ll) 3e5 + 5; 
const ll mod = (ll) 1e9 + 7; 

#define ASHRAFUL                  \
    ios_base::sync_with_stdio(0); \
    cin.tie(0), cout.tie(0);

ll fact(ll n){
    if(n == 0)return 1;
    return n * fact(n-1);
}

void solve()
{
    int a, b, c, i, j, k, m, n, o, x, y, z;
    cin >> n>>k;

    n = min(n, 7);
    string ss = to_string(k), s = "";
    
    int fact_num = fact(n);
    for(int i = 0; i < fact_num; i++){
        s += ss;
    }

    for(int i = 1; i < 10; i+=2){
        int rem = 0;
        for(auto ch : s){
            rem = (rem * 10 + (ch - '0'))% i;
        }
        if(rem == 0)cout<<i<<' ';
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
// https://codeforces.com/problemset/problem/2043/B
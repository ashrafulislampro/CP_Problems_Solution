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

// Factorial Sum
ll fact(ll n){
   if(n == 0)return 1;
   return n * fact(n-1);
}

// 2^m Power
ll powm(ll x, ll m){
x %= mod;
if(m == 0)return 1;
else if(m == 1)return x;
ll p = powm(x*x, m / 2);
if(m%2)
return p * x % mod;
else return p;
}

void solve()
{
    ll a, b, c, i, j, k, m, n, o, x, y, z;
    cin >> n;
    vll arr(n);
    input(arr);

    // A = sum(a1), B = sum(a2), C = sum(a3), total = A + B + C
    // AC = B
    // AC = total - A - C
    // AC + A + C = total
    // (A+1)(C+1) = total + 1
    // A + 1 = (total+1)/(C+1)

    ll total = accumulate(arr.begin(), arr.end(), 0ll);
    map<ll, ll>mp;
    ll pref = arr[0];
    ll cnt = 0;
    for(ll i = 1; i < n -1; i++){
        mp[pref]++;
        pref += arr[i];
        ll C = total - pref;
        if(C + 1 == 0){
            if(total + 1 == 0)cnt+=i;
            continue;
        }
        if((total+1)%(C+1) == 0){
            ll A = (total+1)/(C+1) - 1;
            cnt+=mp[A];
        }
    }
    cout<<cnt;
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
// https://codeforces.com/contest/2294/problem/C
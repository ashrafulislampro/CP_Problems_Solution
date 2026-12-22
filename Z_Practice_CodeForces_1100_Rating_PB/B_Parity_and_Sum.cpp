#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve() {
    int n;
    cin >> n;

    vector<int> a(n), v;

    for (auto &x : a) {
        cin >> x;
    }

    int s = -1;

    for (int x : a) {
        if (x % 2 == 0) {
            v.push_back(x);
        }
        else if (x > s) {
            s = x;
        }
    }

    sort(v.begin(), v.end());

    if (s == -1 || v.empty()) {
        cout << 0 << '\n';
        return;
    }

    int ans = v.size();

    for (int x : v) {
        if (x < s) {
            s += x;
        }
        else {
            ans++;
            break;
        }
    }

    cout << ans << '\n';
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}

// Coded by Ashraful Islam @ml.ashraful37
// https://codeforces.com/problemset/problem/1993/B
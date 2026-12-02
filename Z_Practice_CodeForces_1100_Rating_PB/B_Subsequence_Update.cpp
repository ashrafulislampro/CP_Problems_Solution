#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n, l, r;
        cin >> n >> l >> r;
        l--;
        vector<long long> arr(n);
        for (auto &x : arr)
            cin >> x;

               // brr: sort arr[l..n) ascending, keep prefix as is
        vector<long long> brr(arr);
        sort(brr.begin() + l, brr.end());

        // crr: sort arr[0..r) descending, keep suffix as is
        vector<long long> crr(arr);
        sort(crr.begin(), crr.begin() + r, greater<long long>());

        long long s1 = accumulate(brr.begin() + l, brr.begin() + r, 0LL);
        long long s2 = accumulate(crr.begin() + l, crr.begin() + r, 0LL);

        cout << min(s1, s2) << "\n";
    }
    return 0;
}
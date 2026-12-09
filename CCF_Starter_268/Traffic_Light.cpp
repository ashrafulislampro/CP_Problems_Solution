#include <bits/stdc++.h>
using namespace std;

int main()
{
    // your code goes here
    int x, y, t;
    cin >> x >> y >> t;

    int i = 1, sum = 0;
    for (; i <= 100; i++)
    {
        if (i % 2 == 1)
            sum += x;
        else
            sum += y;

        sum--;
        if (sum >= t)
            break;
        sum++;
    }

    if (i % 2)
        cout << "GREEN";
    else
        cout << "RED";

    return 0;
}

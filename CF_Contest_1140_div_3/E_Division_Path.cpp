#include <bits/stdc++.h>
using namespace std;
int c[1001][1001];
int main()
{
    int t, n, x, y;
    for (scanf("%d", &t); t--;)
    {
        int X = 0, Y = 0;
        for (scanf("%d", &n); n--;)
        {
            scanf("%d%d", &x, &y);
            c[x][y]++;
            X = max(X, x);
            Y = max(Y, y);
        }
        for (int i = 1; i <= X; i++)
            for (int j = 1; j <= Y; j++)
                c[i][j] += max(c[i - 1][j], c[i][j - 1]);
        printf("%d\n", c[X][Y]);
        for (int i = 1; i <= X; i++)
            memset(c[i], 0, (Y + 1) * sizeof(int));
    }
}
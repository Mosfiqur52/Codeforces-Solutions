
#include <bits/stdc++.h>
using namespace std;

int binarysearch(int x, vector<int>& b, int l, int r)
{
    while (l <= r)
    {
        int mid = l + (r - l) / 2;

        if (b[mid] >= x)
        {
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }

    return l;
}

void solve()
{
    int n;
    cin >> n;

    vector<int> a(n + 1);
    vector<int> b(n + 1);

    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        b[i] = a[i] + b[i - 1];
    }

    int m;
    cin >> m;

    for (int i = 0; i < m; i++)
    {
        int x;
        cin >> x;
        cout << binarysearch(x, b, 1, n) <<endl;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}

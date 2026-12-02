#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    int o = 0, e = 0;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];

        if (a[i] % 2 == 0)
            e++;
        else
            o++;
    }
    if (o % 2 == 0 && e % 2 == 0)
    {
        cout << "YES\n";
        return;
    }
    sort(a.begin(), a.end());

    for (int i = 1; i < n; i++)
    {
        if (a[i] - a[i - 1] == 1)
        {
            cout << "YES\n";
            return;
        }
    }

    cout << "NO\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
        solve();

    return 0;
}

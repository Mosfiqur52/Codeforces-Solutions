
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, m;
    cin >> n >> m;

    string s;
    cin >> s;

    int count[7] = {};

    for (int i = 0; i < n; i++)
    {
        count[s[i] - 'A']++;
    }

    int ans = 0;

    for (int i = 0; i < 7; i++)
    {
        if (count[i] < m)
        {
            ans += m - count[i];
        }
    }

    cout << ans << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}

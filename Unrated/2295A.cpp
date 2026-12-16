#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    int ans = -1;

    for(int i = 0; i < n; i++)
    {
        int x;
        cin >> x;

        if(x % 3 != 2)
        {
            if(ans == -1 || x < ans)
            {
                ans = x;
            }
        }
    }

    cout << ans << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--)
    {
        solve();
    }

    return 0;
}
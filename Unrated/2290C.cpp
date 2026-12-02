
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    map<int,int> mp;

    for(int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        mp[x]++;
    }

    vector<int> a, b, c;
    int ans = 0;

    for(auto x : mp)
    {
        int h = x.first;
        int freq = x.second;

        a.push_back(h);
        ans++;

        if(freq >= 2)
        {
            c.push_back(h);
            ans++;
            freq -= 2;
        }

        while(freq--)
            b.push_back(h);
    }

    reverse(c.begin(), c.end());

    cout << ans << endl;

    for(int x : a) cout << x << " ";
    for(int x : b) cout << x << " ";
    for(int x : c) cout << x << " ";

    cout << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--)
        solve();

    return 0;
}

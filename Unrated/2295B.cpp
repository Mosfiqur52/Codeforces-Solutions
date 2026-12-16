#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    vector<pair<int,int>> v(n);

    for(int i = 0; i < n; i++)
    {
        cin >> v[i].first;     
        v[i].second = i + 1;   
    }

    sort(v.rbegin(), v.rend()); 

    int curr = 1;
    long long ans = 0;

    for(int i = 0; i < n; i++)
    {
        ans += abs(curr - v[i].second);
        curr = v[i].second;
    }

    cout << ans << "\n";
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
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    int ans=0;
    for(int i=0; i<n; i++)
    {
        int x;
        cin>>x;
        ans^=x;

    }
    if(ans==0)cout<<0<<endl;
    else if(n%2==0)cout<<-1<<endl;
    else cout<<ans<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}
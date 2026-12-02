
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    vector<int>a(3);

    for(int i=0;i<3;i++)
    {
        cin>>a[i];
    }

    sort(a.begin(),a.end());

    if(a[0]+1==a[1] && a[1]+1==a[2])
        cout<<"YES"<<endl;
    else
        cout<<"NO"<<endl;
}

int main()
{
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

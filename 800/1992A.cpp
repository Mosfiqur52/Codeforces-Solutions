#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int a,b,c;
    cin>>a>>b>>c;
    for(int i=0;i<5;i++)
    {
        int l= min(a,min(b,c));
        if(l==a)a++;
        else if(l==b)b++;
        else c++;
    }
    cout<<a*b*c<<endl;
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
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    double a,b,c;
    cin>>a>>b>>c;
    double l=(a+b)/2;
    double m=abs(l-b);
    cout<<ceil(m/c)<<endl;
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
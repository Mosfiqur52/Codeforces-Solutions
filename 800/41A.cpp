#include <bits/stdc++.h>
using namespace std;

void solve()
{
    string s,t;
    cin>>s;
    cin>>t;
    reverse(s.begin(),s.end());
    if(t==s)cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
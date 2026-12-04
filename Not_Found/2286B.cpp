#include <bits/stdc++.h>
using namespace std;

void solve()
{
    string s;
    cin>>s;
    sort(s.begin(),s.end());
    bool ok=true;
    for(int i=0;i<s.length()-1;i++)
    {
        if(s[i+1]-s[i]!=1)
        {
            ok=false;
            break;
        }
    }
    if(ok)
        cout<<"YES"<<endl;
    else
        cout<<"NO"<<endl;;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    vector<int>s(n);
    int l=10000;
    for(int i=0;i<n;i++)cin>>s[i];
    sort(s.begin(),s.end());
    for(int i=0;i<n-1;i++)
    {
        if(abs(s[i]-s[i+1])<l){
            l=abs(s[i]-s[i+1]);
        }
    }
    cout<<l<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
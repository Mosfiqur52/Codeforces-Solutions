#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    int c=0;
    vector<int>a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    for(int i=1;i<n;i++){
        if((a[i-1])%2 == (a[i])%2)c++;
    }
    cout<<c<<endl;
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
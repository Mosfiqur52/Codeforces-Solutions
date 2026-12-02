#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
        cin>>n;

        int a[n];

        for(int i=0;i<n;i++)
            cin>>a[i];

        sort(a,a+n);

        int x=a[n/2-1];
        int y=a[n/2];

        if(n==1 || a[0]==a[n-1])
            cout<<"YES"<<endl;
        else if(n%2==0 && x==y)
            cout<<"YES"<<endl;
        else if(n%2==1 && (x==a[n/2] || y==a[n/2]))
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}

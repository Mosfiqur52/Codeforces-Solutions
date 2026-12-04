#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int a,b,c;
    cin>>a>>b>>c;
    int na=2*b-c;
    if(na>=a && na%a==0){
        cout<<"YES"<<endl;
        return;
    }
    int nb=(a+c)/2;
    if((a+c)%2==0 && nb>=b && nb%b==0){
        cout<<"YES"<<endl;
        return;
    }
    int nc=2*b-a;
    if(nc>=c && nc%c==0){
        cout<<"YES"<<endl;
        return;
    }
    cout<<"NO"<<endl;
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
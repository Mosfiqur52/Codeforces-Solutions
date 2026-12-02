#include<iostream>
#include<algorithm>
#include<vector>
#include<utility>
using namespace std;
void solve()
{
    int n;
    cin>>n;
    vector<pair<int,int>>a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i].first;
        a[i].second=i+1;
    }
    sort(a.begin(),a.end());
    cout<<a[0].second<<" "<<a[n-1].second<<endl;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}
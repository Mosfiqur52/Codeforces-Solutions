#include<iostream>
#include<utility>
#include<algorithm>
using namespace std;
void solve()
{
    pair<int,int>a;
    cin>>a.first>>a.second;
    if(a.first>a.second){
        swap(a.first,a.second);
        cout<<a.first<<" "<<a.second<<endl;
    }
    else {
        cout<<a.first<<" "<<a.second<<endl;
    }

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

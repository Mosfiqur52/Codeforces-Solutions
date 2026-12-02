#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int N;
    cin>>N;
    vector<int>A(N);
    int sum=0;
    for(int i=0;i<N;i++)
    {
        cin>>A[i];
        if(i%2==0)sum+=A[i];
    }
    cout<<sum<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}
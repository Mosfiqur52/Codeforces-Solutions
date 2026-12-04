#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int h,m;
    cin >> h >> m;
    int nh=23-h,nm=59-m;
    int ans=nh*60+nm+1;
    cout << ans <<endl;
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
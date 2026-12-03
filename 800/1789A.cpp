
#include <bits/stdc++.h>
#include <numeric>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    int a[n];

    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    bool ok = false;

    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {

            if(gcd(a[i], a[j]) <= 2) {
                ok = true;
                break;
            }
        }

        if(ok) break;
    }

    if(ok) {
        cout << "Yes\n";
    }
    else {
        cout << "No\n";
    }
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


#include <bits/stdc++.h>
using namespace std;

int solve()
{
    int n, k;
    cin >> n >> k;

    for(int i = min(n, k); i >= 1; i--)
    {
        if(n % i == 0)
            return n / i;
    }

    return n;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--)
    {
        cout << solve() << endl;
    }

    return 0;
}

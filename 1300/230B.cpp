
#include <bits/stdc++.h>
using namespace std;

bool isPrime(int n)
{
    if(n < 2) return false;

    for(int i = 2; i * i <= n; i++)
    {
        if(n % i == 0)
            return false;
    }

    return true;
}

void solve()
{
    int n;
    cin >> n;

    vector<long long> a(n);

    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    for(int i = 0; i < n; i++)
    {
        long long x = sqrtl(a[i]);

        if(x * x == a[i] && isPrime(x))
            cout << "YES\n";
        else
            cout << "NO\n";
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}

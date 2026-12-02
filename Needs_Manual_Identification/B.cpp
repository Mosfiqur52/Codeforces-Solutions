
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int N;
    string S;
    cin >> N >> S;

    int m = 0, l = 0;

    for (int i = 0; i < N - 1; i++)
    {
        if (S[i] == S[i + 1])
        {
            l++;
        }
        else
        {
            m = max(m, l);
            l = 0;
        }
    }

    m = max(m, l);

    cout << m << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}

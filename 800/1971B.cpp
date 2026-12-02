#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

void solve()
{
    string s;
    cin >> s;

    string t = s;
    sort(t.begin(), t.end());

  
    if (t == s)
        reverse(t.begin(), t.end());

   
    if (t == s)
    {
        cout << "NO\n";
    }
    else
    {
        cout << "YES\n";
        cout << t << "\n";
    }
}

int main()
{
    int tc;
    cin >> tc;

    while (tc--)
        solve();

    return 0;
}
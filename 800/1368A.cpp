#include<iostream>
using namespace std;

int answer(int a, int b, int n, int count)
{
    if(a <= n)
    {
        a = a + b;
        count++;
        return answer(a, b, n, count);
    }
    else
        return count;
}

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int a, b, n;
        cin >> a >> b >> n;

        if(a > b)
        {
            cout << answer(a, b, n, 0) << endl;
        }
        else
        {
            cout << answer(b, a, n, 0) << endl;
        }
    }
}
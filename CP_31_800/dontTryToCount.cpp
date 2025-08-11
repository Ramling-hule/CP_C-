#include <iostream>
using namespace std;

void solve()
{
    int n, m;
    cin >> n >> m;

    string x, s;
    cin >> x >> s;
    if (n >= m)
    {
        for (int i = 0; i <= n - m; i++)
        {
            if (x.substr(i, m) == s)
            {
                cout << 0 << endl;
                return;
            }
        }
    }
    x.append(x);
    n *= 2;
    for (int i = 0; i <= n - m; i++)
    {
        if (x.substr(i, m) == s)
        {

            cout << 1 << endl;
            return;
        }
    }

    int count = 0;

    n /= 2;
    x = x.substr(0, n);
    while (n < m)
    {
        n *= 2;
        x.append(x);
        count++;
    }
    for (int i = 0; i <= n - m; i++)
    {
        if (x.substr(i, m) == s)
        {

            cout << count << endl;
            return;
        }
    }
    for (int i = 0; i <= n - m; i++)
    {
        if (x.substr(i, m) == s)
        {

            cout << count << endl;
            return;
        }
    }

    cout << -1 << endl;
}

int main()
{
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        solve();
    }
    return 0;
}
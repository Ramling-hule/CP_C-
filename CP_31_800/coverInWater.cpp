#include <iostream>
#include <vector>
#include <climits>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    string curr;
    cin >> curr;

    int str3 = 0;
    int str2 = 0;
    int str1 = 0;
    int st = -1;
    int i=0;
    for (i = 0; i < n; i++)
    {
        if (curr[i] == '.')
            continue;
        else
        {
            int len = i - st - 1;
            if (len >= 3)
                str3++;
            else if (len == 2)
                str2 += len;
            else if (len == 1)
                str1 += len;
            st = i;
        }
    }
    int len = i - st - 1;
    if (len >= 3)
        str3++;
    else if (len == 2)
        str2 += len;
    else if (len == 1)
        str1 += len;

    if (str3 >= 1)
        cout << 2 << endl;
    else
        cout << str2 + str1 << endl;
}

int main()
{
    int t;
    cin >> t;

    for (int i = 0; i < t; i++)
        solve();
    return 0;
}
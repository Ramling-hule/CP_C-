#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    long long k;
    cin >> n >> k;

    long long nums[n];
    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    if (k % 2 != 0)
    {
        for (int i = 0; i < n; i++)
        {
            if (nums[i] % 2 != 0)
            {
                nums[i] += k;
            }
        }
    }
    else
    {
        int key = 0;
        if (k <= 3)
            key = 5;
        else
        {
            for (int i = 3; i < k; i += 2)
            {
                if (k % i != 0)
                {
                    key = i;
                    break;
                }
            }
        }
        for (int i = 0; i < n; i++)
        {
            while (nums[i] % key != 0)
            {
                nums[i] += k;
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        cout << nums[i] << " ";
    }
    cout << endl;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
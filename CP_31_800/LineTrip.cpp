#include <iostream>
#include <vector>
#include <climits>
using namespace std;

void solve()
{
    int n, x;
    cin >> n >> x;

    vector<int> vec;

    for (int i = 0; i < n; i++)
    {
        int temp;
        cin >> temp;
        vec.push_back(temp);
    }

    int m = INT_MIN;
    for (int i = 1; i < n; i++)
    {
        m = max(m, vec[i] - vec[i - 1]);
    }

    m = max(max(vec[0], m), 2*(x-vec.back()));
    cout << m << endl;
}

int main()
{
    int t;
    cin >> t;

    for (int i = 0; i < t; i++)
        solve();
    return 0;
}
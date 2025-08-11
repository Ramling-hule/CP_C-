#include <iostream>
#include <vector>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    vector<int> vec;
    for(int i=0;i<n;i++) {
        int temp;
        cin >> temp;
        vec.push_back(temp);
    }

    if(vec[0] == 1) cout << "YES" << endl;
    else cout << "NO" << endl;
}

int main()
{
    int t;
    cin >> t;

    for (int i = 0; i < t; i++)
        solve();
    return 0;
}
#include<bits/stdc++.h>
using namespace std;

void solve() {
    long long a, b;
    cin >> a >> b;

    if(a % 2 == 0 && b % 2 != 0) cout << -1 << endl;
    else if(a % 2 != 0 && b % 2 != 0) cout << 1 + a*b << endl;
    else if(a % 2 == 0 && b % 2 == 0) cout << 2 + a*(b/2) << endl;
    else {
        if((b / 2) % 2 == 0) cout << 2 + a*(b/2) << endl;
        else cout << -1 << endl;
    }
}

int main() {

    int t;
    cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}
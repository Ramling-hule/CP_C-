#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    int ans[n];

    if(n % 2 == 0) {
        for(int i = 0; i < n; i++) {
            if(i % 2 == 0) ans[i] = -1;
            else {
                if(i == n - 1) {
                    ans[i] = 2;
                } else {
                    ans[i] = 3;
                }
            }
        }
    }
    else {
        for(int i = 0; i < n; i++) {
            if(i % 2 == 0) ans[i] = -1;
            else {
                ans[i] = 3;
            }
        }
    }

    for(int i = 0; i < n; i++) {
        cout << ans[i] << " ";
    }
    cout << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
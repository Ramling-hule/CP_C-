#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> a;
    vector<int> ans;
    for(int i=0; i<n; i++) {
        int t;
        cin >> t;
        a.push_back(t);
    }
        
    for(int i=0; i<n; i++) {
        ans.push_back(n+1 - a[i]);
    }

    for(int i=0; i<n; i++) {
        cout << ans[i] << " ";
    }

    cout << "\n";
}

int main() {

    int t;
    cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}   
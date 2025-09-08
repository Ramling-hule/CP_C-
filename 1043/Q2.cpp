#include<bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin >> n;

    long long a = n;
    int len = 0;
    unordered_set<long long>ans; 
    while(a > 0) {
        a /= 10;
        len++;
    };
    if(len % 2 != 0  || n % 11 != 0) {
        cout << 0 << endl;
        return;
    }
    else {
        for(int i=1; i<=len;i++) {
            if((n % (int)(1 + pow(10, i))) == 0) {
                ans.insert(n / (int)(1 + pow(10, i)));
            }
        }
    }
    ans.insert(n / (int)(1 + pow(10, len/2)));
    cout << ans.size() << endl;
    for(auto x : ans) cout << x << " ";
    cout << endl;
}

int main() {
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}
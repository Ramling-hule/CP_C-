#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, a, b;
    cin >> n >> a >> b;
    
    if(n % 2 == 0) {
        if(a % 2 == 0 && b % 2 == 0) {
            cout << "YES" << endl;
        } else if(b % 2 == 0 && b > a){
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;
        }
        return;
    }
    else {
        if(a % 2 != 0 && b % 2 != 0) {
            cout << "YES" << endl;
        } else if(b % 2 != 0 && b > a){
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;
        }
        return;
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
       solve();
    }
    return 0;
}
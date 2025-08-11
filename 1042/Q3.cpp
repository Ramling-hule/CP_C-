#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;

    set<int> t;
    set<int> s;

    for(int i = 0; i < n; i++) {
        int x;
        cin >> x;
        s.insert(x);
    }

    for(int i = 1; i <= n; i++) {
        int x;
        cin >> x;
        t.insert(x);
    }


   
    for(int se : s) {
        for(int te : t) {

            if(se < k) {
                if(((k - se) - te) % k == 0) {
                    s.erase(se);
                    t.erase(k - se);
                }
            }
            if((se - te) > 0) {
                if((se - te) % k == 0) {
                    s.erase(se);
                    t.erase(te);
                }
            }
            else {
                if((te - se) % k == 0) {
                    s.erase(se);
                    t.erase(te);
                }
            }


        }
    }

    if(s.empty() && t.empty()) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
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
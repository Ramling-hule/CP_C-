#include<iostream>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;

    int raspberries[n];
    for (int i = 0; i < n; i++) {
        cin >> raspberries[i];
    }

    int minOperation = k;
    for (int i = 0; i < n; i++) {
        if (raspberries[i] % k == 0) {
            minOperation = 0;
            break;
        }
        else minOperation = min(minOperation, k - raspberries[i] % k);
    }
    cout << minOperation << endl;
}

int main() {
    int t;
    cin >> t;

    while(t--) {
        solve();
    }
    
    return 0;
}
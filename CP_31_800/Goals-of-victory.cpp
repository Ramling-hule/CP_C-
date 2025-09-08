#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    int nums[n-1];
    for(int i=0;i<n-1;i++) {
        cin >> nums[i];
    }

    int result = 0;
    for(int num : nums) {
        result += num;
    }

    cout << -result << endl;
}

int main() {
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}
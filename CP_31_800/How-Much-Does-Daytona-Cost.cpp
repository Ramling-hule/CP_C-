#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    int nums[n];
    for(int i=0;i<n;i++) {
        cin >> nums[i];
    }

    bool isPresent = false;

    for(int num : nums) {
        if(num == k) {
            isPresent = true;
        }
    }

    isPresent == true ? cout << "Yes" << endl : cout << "No" << endl;
} 

int main() {
    int t;
    cin >> t;

    while(t--) {
        solve();
    }
}
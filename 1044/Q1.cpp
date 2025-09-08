#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    
    int nums[n];
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    unordered_map<int, int>map;
    for(int i = 0; i < n; i++) {
        map[nums[i]]++;
    }

    for(auto it : map) {
        if(it.second > 1) {
            cout << "YES" << endl;
            return;
        }
    }
    cout << "NO" << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
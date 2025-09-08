#include<bits/stdc++.h>
using namespace std;

void solve() {
    
    int n;
    cin >> n;

    vector<int> a;
    for(int i=0; i<n; i++) {
        int t;
        cin >> t;
        a.push_back(t);
    }

    unordered_map<int, int> freq;
    int count = 0;
    for(int i=0; i<n; i++) {
        freq[a[i]]++;
    }

    // for(auto it: freq) {
    //     count += it.second.size();
    // }
    // cout << "count = " << count << endl;

    if(count > n) {
        cout << -1 << endl;
        return;
    }

    unordered_map<int, int> nums;
    for(int i=0; i<n; i++) {
        nums[i+1]++;
    }


    vector<int> ans(n, 0);
    
    for(int i=0; i<n; i++) {
        cout << ans[i] << " ";
    }
    cout << endl;

    // vector<int> ans;
    // for(int i=1; i<=n; i++) {
    //     if(!(freq.find(i) == freq.end())) {
            
    //     }
    // }


}

int main() {

    int t;
    cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}
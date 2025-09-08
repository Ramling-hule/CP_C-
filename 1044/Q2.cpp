#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<long long> nums(n);
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    sort(nums.rbegin(), nums.rend());
    long long ans = 0;
    for(int i=0; i<n; i+=2) {
        if(i < n-1) ans += max(nums[i], nums[i+1]);
        else if(i == n-1) ans += nums[i];
    }



    cout << ans << endl;

}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
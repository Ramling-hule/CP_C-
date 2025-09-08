#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    int nums[n];
    for(int i=0;i<n;i++) {
        cin >> nums[i];
    }

    vector<int> vec;
    vec.push_back(nums[0]);
    for(int i=1;i<n;i++) {

        if(nums[i] >= vec.back()) {
            vec.push_back(nums[i]);
        }
        else {
            vec.push_back(nums[i]);
            vec.push_back(nums[i]);
        }
    }

    cout << vec.size() << endl;
    for(int i=0;i<vec.size();i++) {
        cout << vec[i] << " ";
    }
    cout << endl;
} 

int main() {
    int t;
    cin >> t;

    while(t--) {
        solve();
    }
}
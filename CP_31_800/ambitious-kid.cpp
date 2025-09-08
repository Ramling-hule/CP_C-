#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int nums[n];
    for(int i=0;i<n;i++) {
        cin >> nums[i];
    }

    int minNum = INT_MAX;
    int maxNum = INT_MIN;

    bool isZero = false;
    for(int i=0;i<n;i++) {
        if(nums[i] > 0 && nums[i] < minNum) {
            minNum = nums[i];
        }
        else if(nums[i] < 0 && nums[i] > maxNum) {
            maxNum = nums[i];
        }
        else if(nums[i] == 0) {
            isZero = true;
        }
    }

    if(isZero) cout << 0 << endl;
    else if(minNum == INT_MAX) cout << -maxNum << endl;
    else if(maxNum == INT_MIN) cout << minNum << endl;
    else cout << min(minNum, -maxNum) << endl;

}
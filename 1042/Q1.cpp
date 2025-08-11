#include <iostream>
using namespace std;

void solve() {
    int n;
    cin >> n;

    int a[n];
    int b[n];

    for(int i=0;i<n;i++) {
        cin >> a[i];
    }

    for(int i=0;i<n;i++) {
        cin >> b[i];
    }

    bool isIgnored = false;
    int iterations = 0;


    while(!isIgnored) {
        int flag = 1;
        for(int i=0;i<n;i++) {
            if(a[i] > b[i]) {
                flag = 0;
                a[i] -= 1;
                break;
            }
        }

        if(flag) isIgnored = true;

        for(int i=0;i<n;i++) {
            if(a[i] < b[i]) {
                a[i] += 1;
                break;
            }
        }

        iterations++;
    }

    cout << iterations << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
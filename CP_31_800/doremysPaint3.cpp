#include <iostream>
#include <vector>
#include <cstdlib>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    vector<int> vec;
    for(int i=0;i<n;i++) {
        int temp;
        cin >> temp;
        vec.push_back(temp);
    }

    int one = -1;
    int countOne = 0;
    int two = -1;
    int countTwo = 0;
    int three = -1;

    for(int i=0;i<n;i++) {
        if(vec[i] == one || one == -1) {
            one = vec[i];
            countOne++;
        }
        else if(vec[i] == two || two == -1) {
            two = vec[i];
            countTwo++;
        }
        else {
            three = vec[i];
        }
    }

   if(three != -1) {
    cout << "No\n";
   }
   else if(abs(countOne - countTwo) <= 1 && countOne+countTwo==n) {
    cout<< "Yes\n";
   }
   else if(countOne+countTwo==n && two == -1) {
    cout<< "Yes\n";
   }
   else cout << "No\n";
}

int main()
{
    int t;
    cin >> t;

    for (int i = 0; i < t; i++)
        solve();
    return 0;
}
#include <bits/stdc++.h>
using namespace std;

#define int long long 
                                                        
//explanation: lets say from 0th ith index(sorted) every sum upto X is possible, then the next number we need in X+1,
// here (X is sum from 0th to ith index) so as not to find the ans in 0th to ith index

void solve(){
    int n;
    cin >> n;
    vector<int> v(n);
    for(int &i : v)cin >> i;
    sort(v.begin(), v.end());
    int sum = 0;

    for(int x: v){
        if(x > sum + 1)break;
        sum += x;
    }
    cout << sum + 1 << endl;
}


int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int test_cases = 1 ;
    // cin >> test_cases;
    while(test_cases > 0){
        solve();
    }
}

/*
int modpow(int a, int e, int mod) {
   a %= mod;
   int res = 1 % mod;
   while (e > 0) {
       if (e & 1) res = (res * a) % mod;
       a = (a * a) % mod;
       e >>= 1;
   }
   return res;
}
*/
#include <bits/stdc++.h>
// #include <iostream>
using namespace std;
 
#define int long long
 
void solve() {
    int n;cin >> n;
    vector<pair<int,int>>v;
    for(int i = 0;i < n;i++){
        int x, y ;cin >> x >> y;
        v.push_back({y,x});
    }
    sort(v.begin(),v.end());
    int curr_time  = 0,ans = 0;
    for(auto [x,y] : v){
        if(y >= curr_time){
            ans++;
            curr_time = x;
        }
    }
 
    cout << ans << endl;
}

 
int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t = 1;
    //cin >> t;
    while(t--) solve();
    return 0;
}

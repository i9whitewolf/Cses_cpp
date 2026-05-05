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
using namespace std;
 
#define int long long
 
void solve()
{
    int n, ans;
    cin >> n;
    priority_queue<int, vector<int>, greater<int>> pq;
    map<int, int> mp;
    for (int i = 0; i < n; i++)
    {
        int x, y;
        cin >> x >> y;
        mp[x] = y;
    }
    ans = 0;
    for (auto it : mp)
    {
        int arr = it.first;
        while (!pq.empty() && pq.top() <= arr)
            pq.pop();
        pq.push(it.second);
        ans = max(ans, (int)pq.size());
    }
 
    cout << ans << endl;
}

void solve2() {
    int n, count = 0,ans = 0, arrIter = 0, exitIter = 0;;
    cin >> n;

    vector<int> arr(n), exits(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i] >> exits[i];
    }
    sort(arr.begin(), arr.end());
    sort(exits.begin(), exits.end());

    while(arrIter < n){
        if(arr[arrIter] < exits[exitIter]){
            count++;
            arrIter++;
            ans = max(ans, count);
        }else if(exits[exitIter] < arr[arrIter]){
            count--;
            exitIter++;
        }else{
            arrIter++;
            exitIter++;
        }
    }

    cout << ans << endl;
    

}
 
int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t = 1;
    // cin >> t;
    while (t--)
        solve2();
    return 0;
}

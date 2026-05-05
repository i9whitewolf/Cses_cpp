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
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &i : v)
        cin >> i;
    sort(v.begin(), v.end());
    int ans = 1;
    for (int i = 1; i < n; i++)
    {
        if (v[i] == v[i - 1])
            continue;
        else
            ans++;
    }
    cout << ans << endl;
}

void solution2(){
    int no_of_numbers, temp;
    cin >> no_of_numbers;
    unordered_set<int> s;
    for(int i = 0; i < no_of_numbers; i++){
        cin >> temp;
        s.insert(temp);
    }
    cout << s.size() << endl;
}
 
int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t = 1;
    // cin >> t;
    while (t--)
        solve();
    return 0;
}

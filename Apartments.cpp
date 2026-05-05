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
    int n, m, k, i, j, cnt;
    cin >> n >> m >> k;
    vector<int> a(n), b(m);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 0; i < m; i++)
        cin >> b[i];
 
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
 
    i = 0;
    j = 0, cnt = 0;
 
    while (i < n && j < m)
    {
        if (b[j] < a[i] - k)
            j++;
        else if (b[j] > a[i] + k)
            i++;
        else
        {
            cnt++;
            i++;
            j++;
        }
    }
 
    cout << cnt << endl;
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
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
    //tc: O(n)
    int n, x, i, j, ans;
    cin >> n >> x;
    vector<int> v(n);
    multiset<int> s;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        s.insert(x);
    }
    ans = 0;
    while (!s.empty())
    {
        auto it = s.begin();
        s.erase(it);
        ans++;
        if (!s.empty())
        {
            auto it2 = s.lower_bound(x - *it);
            if (it2 != s.end() && *it2 == x - *it)
                s.erase(it2);
            else if (it2 != s.begin())
            {
                it2--;
                if (*it2 <= x - *it)
                    s.erase(it2);
            }
        }
    }
    cout << ans << endl;
}

void solve2() { // better solution
    // tc: O(n)
    int n, x, i, j, ans;
    cin >> n >> x;
    vector<int> v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }
    sort(v.begin(), v.end());
    i = 0, j = n-1, ans = n;
    while(i < j){
        if(v[i] + v[j] <= x){
            i++;
            j--;
            ans--;
        }else{
            j--;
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
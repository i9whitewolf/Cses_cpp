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
    int n, m;
    cin >> n >> m;
    multiset<int> s;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        s.insert(x);
    }
    while (m--)
    {
        int x;
        cin >> x;
        if (!s.empty())
        {
            auto it = s.lower_bound(x);
            if (it != s.end())
            {
                if (*it == x)
                {
                    s.erase(it);
                    cout << x << endl;
                }
                else if (it == s.begin())
                {
                    cout << -1 << endl;
                }
                else
                {
                    it--;
                    cout << *it << endl;
                    s.erase(it);
                }
            }
            else
            {
                it--;
                cout << *it << endl;
                s.erase(it);
            }
        }
        else
        {
            cout << -1 << endl;
        }
    }
}

void solve2() {
    int n, m;
    cin >> n >> m;
    multiset<int> s;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        s.insert(x);
    }
    while (m--)
    {
        int x;
        cin >> x;
        auto it = s.upper_bound(x);
        if (it == s.begin()){
            cout << -1 << endl;
        }else{
            it--;
            cout << *it << endl;
            s.erase(it);
        }
    }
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

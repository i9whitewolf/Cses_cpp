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
// 
#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve()
{
    int n, x;
    cin >> n >> x;
    vector<pair<int, int>> v(n);
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        v[i] = {x, i + 1};
    }
    sort(v.begin(), v.end());
    int l = 0, r = n - 1;
    while (l < r)
    {
        if (v[l].first + v[r].first < x)
            l++;
        else if (v[l].first + v[r].first > x)
            r--;
        else
            break;
    }
    if (l < r)
        cout << v[l].second << " " << v[r].second << endl;
    else
        cout << "IMPOSSIBLE" << endl;
}

void solve2(){
    int n, x;
    cin >> n >> x;
    unordered_map<int, int> map;
    for(int i = 0; i < n; i++){
        int val;
        cin >> val;
        int compliment = x - val;
        if(map.find(compliment) != map.end()){
            cout << map[compliment] << " " << i + 1 << endl;
            return;
        }
        map[val] = i + 1;
    }

    cout << "IMPOSSIBLE" << endl;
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

// is this a palindrome
bool isPalindrome(string s)
{
    int n = s.length();
    for (int i = 0; i < n / 2; i++)
        if (s[i] != s[n - i - 1])
            return false;
    return true;
}
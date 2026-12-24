/*
    Author : Jamshid Rustamov || JamshidX  
    github.com/Jamsh1dX
    24 / 12 / 2026
*/
#include <bits/stdc++.h>
using namespace std; 
#define int long long
#define all(x) (x).begin(), (x).end()
void solve ();
const int mod = 1e9 + 7;
const int INF = 1e18;
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int _ = 1;
    //cin >> _;
    while (_--) {
        solve();
    }
    return 0;
}
const int f = 1e6 + 2;
void solve(){
    int n; cin >> n;
    vector<int> dp(f) , dp2(f);
    dp[1] = dp2[1] = 1;

    for(int i = 2; i < f; i++){
        dp[i] = 2LL * (dp[i - 1]) % mod + dp2[i - 1];
        dp[i] %= mod;
        dp2[i] = dp[i - 1] + 4LL * (dp2[i - 1]) % mod;
        dp2[i] %= mod;
    }

    while(n--){
        int x; cin >> x;
        cout << (dp[x] + dp2[x]) % mod << endl;
    }
}
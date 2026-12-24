/*
    Author : Jamshid Rustamov || JamshidX  
    github.com/Jamsh1dX
    24 / 12 / 2026
*/
#include <bits/stdc++.h>
using namespace std; 
#define int long long
#define all(x) (x).begin(), (x).end()
#define give push_back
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
void solve(){
    int n; cin >> n;
    vector<string> a(n);
    for(auto & i : a) cin >> i;
    vector dp(n , vector<int>(n));
    if(a[0][0] == '.') dp[0][0] = 1;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(a[i][j] == '*'){
                dp[i][j] = 0;
                continue;
            } else {
                if(i != 0) dp[i][j] = (dp[i][j] + dp[i - 1][j]) % mod;
                if(j != 0) dp[i][j] = (dp[i][j] + dp[i][j - 1]) % mod;
            }
        }
    }
    cout << dp[n - 1][n - 1];
}
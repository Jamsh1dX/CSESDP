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
    int W; cin >> W;
    vector<int> w(n) , v(n);
    for(auto & i : w) cin >> i;
    for(auto & i : v) cin >> i;
    vector<vector<int>> dp(n + 1 , vector<int> (W + 1 , 0));
    dp[0][0] = 0;
    for(int i = 1; i <= n; i++){
        for(int j = 0; j <= W; j++){
            dp[i][j] = dp[i - 1][j];
            if(j - w[i - 1] >= 0){
                dp[i][j] = max(dp[i][j] , dp[i - 1][j - w[i - 1]] + v[i - 1]);
            }
        }
    }
    cout << dp[n][W];
}
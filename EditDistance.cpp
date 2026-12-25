/*
    Author : Jamshid Rustamov || JamshidX  
    github.com/Jamsh1dX
    25 / 12 / 2026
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
    string x, y; cin >> x >> y;

    vector dp(x.size() + 1 , vector<int> (y.size() + 1));
    //basecase
    for(int i = 0; i < x.size() + 1; i++){
        dp[i][0] = i;
    }
    for(int j = 0; j <= y.size(); j++){
        dp[0][j] = j;
    }
    // if last char last char 
    // dp[i][j] = dp[i - 1][j - 1];
    for(int i = 1; i <= x.size(); i++){
        for(int j = 1; j <= y.size(); j++){
            if(x[i - 1] == y[j - 1]){
                dp[i][j] = dp[i - 1][j - 1];
            } else {
                dp[i][j] = min({dp[i - 1][j] , dp[i][j - 1] , dp[i - 1][j - 1]}) + 1;
            }
        }
    }
    cout << dp[x.size()][y.size()];
}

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
    int s; cin >> s;
    vector<int> dp(s + 1 , INF);
    // 0 -> n;
    dp[0] = 0;
    for(int i = 1; i <= 9; ++i){
        dp[i] = 1;
    }
    auto get = [&](int x){
        vector<int> raqamlar;
        while(x > 0){
            raqamlar.give(x % 10);
            x /= 10;
        }   
        return raqamlar;
    };
    for(int i = 10; i <= s; i++){
        vector<int> r = get(i);
        for(int x : r){
            dp[i] = min(dp[i] , dp[i - x] + 1);
        }
    }
    cout << dp[s];
}

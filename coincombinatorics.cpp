
#pragma GCC optimize ("Ofast")
#include <bits/stdc++.h>
using namespace std; 
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/tree_policy.hpp>
// using namespace __gnu_pbds;
// template <typename T>
// using ordered_set = tree<T, null_type, std::less<T>, rb_tree_tag, tree_order_statistics_node_update>;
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
    int n , s; 
    cin >> n >> s;
    vector<int> coins(n);
    for(auto & i : coins) cin >> i;
    vector<int> dp(s + 1 , 0);
    // 0 -> n;
    dp[0] = 1;
    for(int i = 1; i <= s; i++){
        for(int c : coins){
            if(i - c >= 0){
                dp[i] = (dp[i] + dp[i - c]) % mod;
            }
        }
    }
    cout << dp[s];
}

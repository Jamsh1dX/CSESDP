
// author : JamshidX
#pragma GCC optimize ("Ofast")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std; using namespace __gnu_pbds;
template <typename T>
using ordered_set = tree<T, null_type, std::less<T>, rb_tree_tag, tree_order_statistics_node_update>;
#define int long long
#define all(x) (x).begin(), (x).end()
#define give push_back
void solve ();
const int mod = 1e9 + 7;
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
    array <int , 6> coins {1 , 2 , 3 , 4 , 5 , 6};
    vector<int> dp (n + 1);
    dp[0] = 1;
    for(int i = 0; i <= n; i++){
        for(int c : coins){
            if(i - c >= 0){
                dp[i] += dp[i - c];
                dp[i] %= mod;
            }
        }
    }
 
    cout << dp[n] % mod;
}

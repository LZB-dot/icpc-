//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<climits>
//using namespace std;
//
//#define ll long long
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--) {
//        ll n, a, b;
//        cin >> n >> a >> b;
//
//        ll best = 0;
//        for (ll x = 0; x * 8 <= 56; x++) {        
//            ll r1 = 56 - x * 8;
//            for (ll y = 0; y * 7 <= r1; y++) {
//                ll r2 = r1 - y * 7;
//                ll z = r2 / 2;               
//                best = max(best, x * (a + b) + y * a + z * b);
//            }
//        }
//
//        ll k = n / 56;
//        ll r = n % 56;
//        ll ans = k * best;
//
//        vector<ll> dp(r + 1, -4e18); 
//        dp[0] = 0;
//        for (int i = 0; i <= r; i++) {
//            if (dp[i] < 0) 
//                continue; 
//
//            if (i + 2 <= r) 
//                dp[i + 2] = max(dp[i + 2], dp[i] + b);
//            if (i + 7 <= r)
//                dp[i + 7] = max(dp[i + 7], dp[i] + a);
//            if (i + 8 <= r) 
//                dp[i + 8] = max(dp[i + 8], dp[i] + a + b);
//        }
//
//        ans += (dp[r] < 0 ? 0 : dp[r]);
//
//        cout << ans << "\n";
//    }
//    return 0;
//}
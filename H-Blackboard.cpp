//#include<iostream>
//#include<vector>
//using namespace std;
//
//const int mod = 998244353;
//const int MAXN = 2e5 + 10;
//#define ll long long
//
//void solve() {
//    int n;
//    cin >> n;
//    vector<int> a(n + 1);
//    vector<int> pre(n + 1, 0);//记录最左非0数位置
//    int last0 = 0;
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//        pre[i] = last0;
//        if (a[i] != 0) 
//            last0 = i;
//    }
//
//    vector<ll> dp(n + 2);
//    vector<ll> s(n + 2);
//    dp[0] = 1;
//    s[0] = dp[0];
//
//    for (int i = 1; i <= n; ++i) {
//        int cur = i;
//        int val = 0;
//        while (cur >= 1 && (val & a[cur]) == 0) {
//            val |= a[cur];
//            cur = pre[cur];
//        }
//        int left = cur + 1;
//        ll sum = s[i - 1];
//        if (left - 2 >= 0)
//            sum = (sum - s[left - 2] + mod) % mod;
//        dp[i] = sum;
//        s[i] = (s[i - 1] + dp[i]) % mod;
//    }
//    cout << (dp[n] + mod) % mod << endl;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    cout.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--) {
//        solve();
//    }
//    return 0;
//}
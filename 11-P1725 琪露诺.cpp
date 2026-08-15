//
////https://www.luogu.com.cn/problem/P1725
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<unordered_map>
//#include<climits>
//#include<queue>
//using namespace std;
//
//typedef long long ll;
//typedef unsigned long long ull;
//const int MAXN = 1e6 + 10;
//const ll INF = 1e18;
//
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, l, r;
//    cin >> n >> l >> r;
//
//    vector<int>a(n + 1, 0);
//    for (int i = 0; i <= n; ++i)
//        cin >> a[i];
//
//    vector<ll>dp(n + 1, -INF);
//    deque<int>q;
//
//    dp[0] = a[0];
//    
//    for (int i = 1; i <= n; ++i) {
//        int left_ = i - l;
//        if (left_ >= 0 && dp[left_] != -INF) {
//            while (!q.empty() && dp[q.back()] < dp[left_])
//                q.pop_back();
//            q.push_back(left_);
//        }
//
//        if (!q.empty() && q.front() < i - r)
//            q.pop_front();
//
//        if (!q.empty())
//            dp[i] = dp[q.front()] + a[i];
//    }
//
//    ll ans = -INF;
//    for (int i = n - r + 1; i <= n; ++i) {
//        if (i >= 0) 
//            ans = max(ans, dp[i]);
//    }
//    cout << ans << "\n";
//    return 0;
//}
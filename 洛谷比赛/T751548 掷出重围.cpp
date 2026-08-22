////#include<iostream>
////#include<vector>
////#include<map>
////#include<algorithm>
////
////using namespace std;
////
////typedef long long ll;
////
////const int MAXN = 505;
////int n, s;
////
////struct Ball {
////    ll w;
////    int x;
////};
////
////vector<Ball> ball(MAXN);
////map<pair<int, pair<int, ll>>, ll> memo;
////
////ll dfs(int i, int j, ll r) {
////    if (i > n) 
////        return 0;
////
////    pair<int, pair<int, ll>> tmp = { i, {j, r} };
////
////    if (memo.count(tmp)) 
////        return memo[tmp];
////
////    ll res = dfs(i + 1, j, r);
////
////    if (j + ball[i].x <= s) {
////        ll pos = max(ball[i].w, r + 1);
////        ll p = pos + dfs(i + 1, j + ball[i].x, pos);
////        res = max(res, p); 
////    }
////
////    return memo[tmp] = res;
////}
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////
////    cin >> n >> s;
////    for (int i = 1; i <= n; ++i) 
////        cin >> ball[i].w;
////    for (int i = 1; i <= n; ++i)
////        cin >> ball[i].x;
////
////    sort(ball.begin() + 1, ball.begin() + n + 1, [](const Ball& a, const Ball& b) {
////        return a.w < b.w;
////        });
////
////    cout << dfs(1, 0, -1) << "\n";
////
////    return 0;
////}
//
//
//#include<iostream>
//#include<vector>
//#include<map>
//#include<algorithm>
//
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 505;
//const ll INF = -1e18;
//int n, s;
//
//struct Ball {
//    ll w;
//    ll x;
//};
//
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> s;
//    vector<Ball>ball(n + 1);
//
//    for (int i = 0; i < n; ++i)
//        cin >> ball[i].w;
//    for (int i = 0; i < n; ++i)
//        cin >> ball[i].x;
//
//    sort(ball.begin() + 1, ball.begin() + n + 1, [](const Ball& a, const Ball& b) {
//        return a.w < b.w;
//        });
//
//    vector<vector<vector<ll> > > dp(n + 1, vector<vector<ll>>(s + 1, vector<ll>(n + 1, INF)));
//    dp[0][0][0] = 0;
//
//    for (int i = 0; i < n; ++i) {
//        ll cw = ball[i].w;
//        ll pw = (i == 0) ? 0 : ball[i - 1].w;
//
//        ll len = cw - pw;
//        ll cost = ball[i].x;
//
//        vector<vector<ll>>tmp(s + 1, vector<ll>(n + 1, INF));
//
//        for (int j = 0; j <= s; ++j) {
//            for (int k = 0; k <= n; ++k) {
//                if (dp[i][j][k] == INF)
//                    continue;
//
//                if (len >= k) {
//                    ll sum = k * pw + 1LL * k * (k - 1) / 2;
//                    tmp[j][0] = max(tmp[j][0], dp[i][j][k] + sum);
//                }
//                else {
//                    ll sum=len*pw
//                }
//            }
//        }
//    }
//    return 0;
//}
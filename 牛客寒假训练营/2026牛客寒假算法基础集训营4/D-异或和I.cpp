////#include<iostream>
////#include<vector>
////#include<climits>
////using namespace std;
////
////typedef long long ll;
////
////const int MAXN = 4000;
////int n, mod;
////int pre[MAXN], suf[MAXN];
////int a[MAXN];
////int sum = 0;
////
////void dfs(int x, int need, int last) {
////    if (n - x + 1 < need)
////        return;
////
////    if (need == 1) {
////        int cur = pre[n] ^ pre[x - 1];
////        if (cur >= last)
////            sum = (sum + 1) % mod;
////        return;
////    }
////
////    for (int i = x; i < n; ++i) {
////        int cur = pre[i] ^ pre[x - 1];
////        if (cur >= last)
////            dfs(i + 1, need - 1, cur);
////
////    }
////}
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////
////    cin >> n >> mod;
////
////    for (int i = 1; i <= n; ++i) {
////        cin >> a[i];
////        pre[i] = pre[i - 1] ^ a[i];
////    }
////
////    for (int i = n; i >= 1; --i)
////        suf[i] = suf[i + 1] ^ a[i];
////
////    for (int i = n; i >= 1; --i) {
////        sum = 0;
////        dfs(1, i, 0);
////        if (sum > 0) {
////            cout << i << " " << sum << "\n";
////            break;
////        }
////
////    }
////
////    return 0;
////}
//
//
//#include <iostream>
//#include <vector>
//#include <cstring>
//
//using namespace std;
//
//const int MAXN = 3005;
//const int MAXV = 4096; 
//
//int n, mod;
//int pre[MAXN];
//int a[MAXN];
//
//int memo_len[MAXN][MAXV]; //记录最大段数
//int memo_cnt[MAXN][MAXV]; //记录对应的方案数
//bool vis[MAXN][MAXV];     //标记这个格子有没有记过账
//
////代表i开始最多可以切几段
//
//void dfs(int x, int last) {
//    //刚好把所有数切完了
//    if (x > n) {
//        memo_len[x][last] = 0; // 后面没数了，能切 0 段
//        memo_cnt[x][last] = 1; // 刚好切完算 1 种合法方案
//        vis[x][last] = true;
//        return;
//    }
//
//    if (vis[x][last]) 
//        return;
//
//    int max_len = -1e9; //代表后面根本切不出来
//    int total_ways = 0;
//
//    //枚举当前这一段的终点 i
//    for (int i = x; i <= n; ++i) {
//        int cur = pre[i] ^ pre[x - 1]; 
//
//        if (cur >= last) {
//            dfs(i + 1, cur);
//
//            int next_len = memo_len[i + 1][cur];
//            int next_ways = memo_cnt[i + 1][cur];
//
//            //如果后面是可以切成功的（不是 -1e9）
//            if (next_len >= 0) {
//                int cur_len = next_len + 1; // 加上当前切的这一段
//
//                if (cur_len > max_len) {
//                    // 发现了能切更多段的方法，更新最大值
//                    max_len = cur_len;
//                    total_ways = next_ways;
//                }
//                else if (cur_len == max_len) {
//                    // 和当前最大段数一样，把方案数累加起来
//                    total_ways = (total_ways + next_ways) % mod;
//                }
//            }
//        }
//    }
//
//    memo_len[x][last] = max_len;
//    memo_cnt[x][last] = total_ways;
//    vis[x][last] = true;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> mod;
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//        pre[i] = pre[i - 1] ^ a[i];
//    }
//
//    dfs(1, 0);
//
//    cout << memo_len[1][0] << " " << memo_cnt[1][0] << "\n";
//
//    return 0;
//}
//#include <iostream>
//#include <vector>
//#include <cstring>
//using namespace std;
//
//const int MAXN = 1e5 + 10; 
//int cnt[MAXN];              // 记录每种天气的出现次数
//int first[MAXN];            // 记录每种天气第一次出现的时间
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr); 
//
//    int n;
//    cin >> n;
//    vector<int> a(n + 1);
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//    }
//
//    int pre = -1;    // 前一天的预报值，初始为-1（表示还没有预报）
//    int now = 1;     // 当天的预报值，第一天预报为1
//    int ans = 0;     // 预报成功的天数
//    int mcnt = 0;    // 当前最大的出现次数
//    int ma = 1;      // 当前最优的天气类型
//
//    memset(cnt, 0, sizeof(cnt));
//    memset(first, 0, sizeof(first));
//
//    for (int i = 1; i <= n; ++i) {
//        //如果前一天预报成功（pre == a[i-1]）
//        // 或者还没有预报（pre == -1），则当天预报不变
//        if (pre == a[i - 1] || pre == -1) {
//            // 预报保持不变，now 不更新
//        }
//        else {
//            // 前一天预报失败，需要重新选择最优天气，更新为当前的 ma
//            now = ma;
//        }
//
//        // 统计当前天气 a[i] 的信息
//        cnt[a[i]]++;
//        // 如果是第一次出现，记录第一次出现的时间 i
//        if (cnt[a[i]] == 1) {
//            first[a[i]] = i;
//        }
//
//        // 实时更新最优天气 ma：次数最多，次数相同时选第一次出现最晚的
//        if (cnt[a[i]] > mcnt) {
//            mcnt = cnt[a[i]];
//            ma = a[i];
//        }
//        else if (cnt[a[i]] == mcnt && first[ma] < first[a[i]]) {
//            // 次数相同，且当前天气的第一次出现时间更晚，更新 ma
//            ma = a[i];
//        }
//
//        // 判断当天预报是否成功
//        if (now == a[i]) {
//            ans++;
//        }
//
//        pre = now;
//    }
//
//    cout << ans << endl;
//    return 0;
//}
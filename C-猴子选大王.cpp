//#include <iostream>
//#include <vector>
//#include <map>
//#include <algorithm>
//#include <climits>  
//
//using namespace std;
//
//typedef long long ll;
//
//int main() {
//    int n, m;
//    cin >> n >> m;
//
//    vector<int> k(m + 1, 0);
//    map<pair<int, int>, int> monkeys;
//
//    for (int i = 0; i < n; ++i) {
//        int a, b;
//        cin >> a >> b;
//        ++k[a];
//        ++k[b];
//        if (a > b)
//            swap(a, b);
//        monkeys[{a, b}]++;
//    }
//
//    int mx1 = *max_element(k.begin() + 1, k.end());
//    int cnt1 = 0;
//    int mx2 = 0, cnt2 = 0;
//    for (int i = 1; i <= m; ++i) {
//        if (k[i] == mx1)
//            ++cnt1;
//        else
//            mx2 = max(mx2, k[i]);
//    }
//
//    for (int i = 1; i <= m; ++i)
//        if (k[i] == mx2)
//            ++cnt2;
//
//    vector<bool> vis1(m + 1, false), vis2(m + 1, false);
//    for (int i = 1; i <= m; ++i) {
//        if (k[i] == mx1)
//            vis1[i] = true;
//        if (k[i] == mx2)
//            vis2[i] = true;
//    }
//
//    int ans = 0;
//    if (cnt1 >= 2) {
//        int mi = INT_MAX;
//        // 计算最大值集合中总共有多少可选对
//        ll total = 1LL * cnt1 * (cnt1 - 1) / 2;
//        // 统计有重叠的对数量
//        int same = 0;
//
//        for (auto& it : monkeys) {
//            int a = it.first.first;
//            int b = it.first.second;
//            int c = it.second;
//            if (vis1[a] && vis1[b]) {
//                mi = min(mi, c);
//                same++;
//            }
//        }
//
//        if (total > same) {
//            // 有不重叠的对，重叠数为0
//            ans = mx1 + mx1;
//        }
//        else {
//            // 所有对都有重叠，减最小重叠数
//            ans = mx1 + mx1 - mi;
//        }
//    }
//    else {
//        int mi = INT_MAX;
//        ll total = cnt2;
//        int same = 0;
//
//        for (auto& it : monkeys) {
//            int a = it.first.first;
//            int b = it.first.second;
//            int c = it.second;
//            if ((vis1[a] && vis2[b]) || (vis1[b] && vis2[a])) {
//                mi = min(mi, c);
//                same++;
//            }
//        }
//
//        if (total > same) {
//            ans = mx1 + mx2;
//        }
//        else {
//            ans = mx1 + mx2 - mi;
//        }
//    }
//    cout << ans << "\n";
//    return 0;
//}
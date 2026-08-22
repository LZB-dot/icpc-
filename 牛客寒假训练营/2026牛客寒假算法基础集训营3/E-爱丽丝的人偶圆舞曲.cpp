//#include<iostream>
//#include<vector>
//#include<cstring>
//#include<algorithm>
//using namespace std;
//
//const int mod = 26;
//int n;
//vector<int> nums;
//
////计算步长为d时的最小修改次数
//int cal(int d) {
//    // prev[j]：第i-1个字符改为j时的最小修改次数
//    vector<int> pre(mod, INT_MAX / 2);
//
//    // 初始化第一个字符（i=0）
//    for (int j = 0; j < mod; ++j) {
//        pre[j] = (nums[0] != j) ? 1 : 0;
//    }
//
//    // 处理第2到第n个字符（i从1到n-1）
//    for (int i = 1; i < n; ++i) {
//        vector<int> cur(mod, INT_MAX / 2);
//        // 枚举当前字符的所有可能取值k
//        for (int k = 0; k < mod; ++k) {
//            // 上一个字符的合法取值：(k-d)mod26 或 (k+d)mod26
//            int prev1 = (k - d + mod) % mod;
//            int prev2 = (k + d) % mod;
//
//            // 当前字符改k的代价 = 上一个字符的最小代价 + 当前修改代价
//            int cost = (nums[i] != k) ? 1 : 0;
//            cur[k] = min(pre[prev1], pre[prev2]) + cost;
//        }
//        pre = move(cur);
//    }
//
//    // 最后一个字符所有取值的最小代价
//    return *min_element(pre.begin(), pre.end());
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    string s;
//    cin >> s;
//    n = s.size();
//    nums.resize(n);
//
//    // 将字符转化为对应的数字 0 ~ 25
//    for (int i = 0; i < n; ++i) {
//        nums[i] = s[i] - 'a';
//    }
//
//    if (n == 1) {
//        cout << 0 << "\n";
//        return 0;
//    }
//
//    int res = INT_MAX;
//
//    // 尝试所有步长 d，只枚举0~13，因为d和26-d等价
//    for (int d = 0; d <= 13; ++d) {
//        res = min(res, cal(d));
//    }
//
//    cout << res << "\n";
//    return 0;
//}
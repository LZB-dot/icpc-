//#include<iostream>
//#include<vector>
//#include<cstring>
//using namespace std;
//
//void solve() {
//    int n;
//    string s;
//    cin >> n >> s;
//    if (n % 2 != 0) { // 奇数长度不可能
//        cout << -1 << endl;
//        return;
//    }
//    int half = n / 2;
//    vector<int> total_cnt(26, 0); // 总字符频率
//    for (char c : s) {
//        total_cnt[c - 'a']++;
//    }
//    // 可行性检查：任意字符出现次数不能超过n/2
//    for (int i = 0; i < 26; i++) {
//        if (total_cnt[i] > half) {
//            cout << -1 << endl;
//            return;
//        }
//    }
//
//    vector<int> bad_cnt(26, 0); // 记录每个字符在坏对中出现的次数
//    int bad = 0; // 坏对总数
//    for (int i = 0; i < half; i++) {
//        int j = n - 1 - i;
//        if (s[i] == s[j]) {
//            bad++;
//            bad_cnt[s[i] - 'a']++;
//        }
//    }
//
//    if (bad == 0) { // 没有坏对，已经是反回文
//        cout << 0 << endl;
//        return;
//    }
//
//    // 找到坏对中出现次数最多的字符的次数
//    int max_bad = 0;
//    for (int i = 0; i < 26; i++) {
//        max_bad = max(max_bad, bad_cnt[i]);
//    }
//
//    int ans;
//    if (max_bad > bad / 2) {
//        // 如果某个字符在坏对中占比超过一半，最小操作数为该字符的坏对次数
//        ans = max_bad;
//    }
//    else {
//        // 否则，最小操作数为坏对数量向上取整除以2
//        ans = (bad + 1) / 2;
//    }
//
//    cout << ans << endl;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    int t;
//    cin >> t;
//    while (t--) {
//        solve();
//    }
//    return 0;
//}
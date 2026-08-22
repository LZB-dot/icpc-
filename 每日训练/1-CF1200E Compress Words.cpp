//#include<iostream>
//#include<vector>
//#include<string>
//#include<algorithm>
//
//using namespace std;
//
//// 你的 getZ 函数逻辑是正确的，保持不变
//vector<int> getZ(const string& a) {
//    int n = a.size();
//    int c = 0, r = 0; // 习惯上从 0,0 开始
//    vector<int> ans(n);
//    ans[0] = n;
//
//    for (int i = 1; i < n; ++i) {
//        int len = r > i ? min(r - i, ans[i - c]) : 0;
//        while (i + len < n && a[i + len] == a[len])
//            ++len;
//
//        if (i + len > r) {
//            r = i + len;
//            c = i;
//        }
//        ans[i] = len;
//    }
//    return ans;
//}
//
//int main() {
//    ios::sync_with_stdio(false); 
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//    string ans;
//    for (int i = 1; i <= n; ++i) {
//        string cur;
//        cin >> cur;
//
//        if (ans.empty()) {
//            ans = cur;
//            continue;
//        }
//
//        int limit = min(cur.size(), ans.size());
//
//        string tmp = cur + '#' + ans.substr(ans.size() - limit);
//
//        vector<int> Z = getZ(tmp);
//
//        int mx = 0;
//        int len = cur.size();
//
//        for (int j = len + 1; j < tmp.size(); ++j) {
//            if (Z[j] == tmp.size() - j) {
//                mx = Z[j];
//                break;
//            }
//        }
//
//        ans += cur.substr(mx);
//    }
//
//    cout << ans << "\n";
//
//    return 0;
//}
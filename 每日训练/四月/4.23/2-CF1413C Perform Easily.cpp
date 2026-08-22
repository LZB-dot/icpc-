//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <climits>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    int m = 6;
//    vector<int> a(m);
//    for (int i = 0; i < m; ++i) cin >> a[i];
//
//    sort(a.begin(), a.end());
//    a.erase(unique(a.begin(), a.end()), a.end());
//    m = a.size();
//
//    int n;
//    cin >> n;
//    vector<int> b(n);
//    for (int i = 0; i < n; ++i) cin >> b[i];
//
//    sort(b.begin(), b.end());
//    b.erase(unique(b.begin(), b.end()), b.end());
//    n = b.size();
//
//    // 修改点 1：使用 vector 并排序，确保双指针需要的单调性
//    vector<int> st;
//    st.reserve(n * m);
//    for (int i = 0; i < n; ++i)
//        for (int j = 0; j < m; ++j)
//            st.push_back(b[i] - a[j]);
//
//    sort(st.begin(), st.end());
//    st.erase(unique(st.begin(), st.end()), st.end());
//
//    int ans = INT_MAX;
//    vector<int> p(m, 0);
//
//    for (int mn : st) {
//        if (b[0] - a[0] < mn) 
//            break;
//
//        int cur = 0;
//        bool f = true;
//
//        for (int i = 0; i < m; ++i) {
//            ll R = (i == m - 1) ? 2000000007LL : (ll)mn + a[i + 1];
//
//            while (p[i] < n && b[p[i]] < R)
//                p[i]++;
//
//            int idx = (i == 0) ? 0 : p[i - 1];
//
//            if (p[i] > idx) {
//                int val = b[p[i] - 1] - a[i];
//                if (val < mn) {
//                    f = false;
//                    break;
//                }
//                cur = max(cur, val);
//            }
//        }
//
//        if (f && p[m - 1] == n)
//            ans = min(ans, cur - mn);
//    }
//
//    cout << ans << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    solve();
//    return 0;
//}
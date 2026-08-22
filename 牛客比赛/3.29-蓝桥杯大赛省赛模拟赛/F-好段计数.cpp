////#include <iostream>
////#include <vector>
////#include <algorithm>
////using namespace std;
////
////const int MAXN = 2e5 + 10;
////int pre[MAXN];
////
////void solve() {
////    int n;
////    cin >> n;
////    vector<pair<int, int>> a(n + 1);
////    for (int i = 1; i <= n; ++i) {
////        cin >> a[i].first;
////        a[i].second = i;
////    }
////        
////    sort(a.begin(), a.end());
////    int ans = 0;
////    int left = n + 1, right = -1;
////    for (int i = 1; i <= n; ++i) {
////        left = min(left, a[i].second);
////        right = max(right, a[i].second);
////
////        if (right - left + 1 == i)
////            ++ans;
////    }
////    cout << ans << "\n";
////}
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(0);
////    int T;
////    cin >> T;
////    while (T--)
////        solve();
////    return 0;
////}
//
//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//
//const int MAXN = 2e5 + 10;
//typedef long long ll;
//
//void solve() {
//    int n;
//    cin >> n;
//    
//    vector<int>a(n + 1), pos(n + 1);
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//        pos[a[i]] = i;
//    }
//
//    //记录左侧比a[i]大的位置，没有为0
//    vector<int>L(n + 1);
//    vector<int>st;
//
//    for (int i = 1; i <= n; ++i) {
//        while (!st.empty() && a[st.back()] < a[i])
//            st.pop_back();
//
//        L[i] = st.empty() ? 0 : st.back();
//        st.push_back(i);
//    }
//
//    //记录右侧比a[i]大的位置，没有为n+1
//    vector<int> R(n + 1);
//    while (!st.empty())
//        st.pop_back();
//
//    for (int i = n; i >= 1; --i) {
//        while (!st.empty() && a[st.back()] < a[i])
//            st.pop_back();
//
//        R[i] = st.empty() ? n+1 : st.back();
//        st.push_back(i);
//    }
//
//    ll ans = 0;
//    for (int k = 1; k <= n; ++k) {
//        int p = pos[k];
//        int l = max(L[p] + 1, p - k + 1);
//        int r = min(p, R[p] - k);
//
//        if (l <= r)
//            ans += r - l + 1;
//    }
//
//    cout << ans << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(0);
//    int T;
//    cin >> T;
//    while (T--)
//        solve();
//    return 0;
//}
//

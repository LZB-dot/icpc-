//#include<iostream>
//#include<vector>
//#include<set>
//#include<algorithm>
//
//using namespace std;
//
//typedef long long ll;
//typedef unsigned long long ull;
//
//
//void solve() {
//    int n;
//    cin >> n;
//
//    vector<int>a(n + 1);
//    for (int i = 1; i <= n; ++i)
//        cin >> a[i];
//
//    vector<int>L(n + 1), R(n + 1);
//    vector<int>st;
//    for (int i = 1; i <= n; ++i) {
//        while (!st.empty() && a[st.back()] < a[i]) {
//            int idx = st.back();
//            st.pop_back();
//            int l = st.empty() ? 0 : st.back();
//            L[idx] = l;
//            R[idx] = i;
//        }
//
//        st.push_back(i);
//    }
//
//
//    while (!st.empty()) {
//        int idx = st.back();
//        st.pop_back();
//        int l = st.empty() ? 0 : st.back();
//        L[idx] = l;
//        R[idx] = n + 1;
//    }
//
//    for (int i = 1; i <= n; ++i) {
//        ll lcnt = 1LL * (i - L[i]) * (n - i + 1);
//        ll rcnt = 1LL * (R[i] - i) * i;
//        ll lrcnt = 1LL * (i - L[i]) * (R[i] - i);
//
//        ll cur = lcnt + rcnt - lrcnt;
//
//        cout << cur << " ";
//    }
//    cout << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//
//    while (T--)
//        solve();
//
//    return 0;
//}
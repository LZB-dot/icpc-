//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<climits>
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 2e5 + 10;
//
//vector<ll>a;
//vector<ll>sum;
//ll stmax[MAXN][20]; 
//int logn[MAXN];
//
//void build(int n) {
//    for (int i = 1; i <= n; ++i) 
//        stmax[i][0] = a[i];
//
//    for (int p = 1; p < 20; ++p) {
//        for (int i = 1; i + (1 << p) - 1 <= n; ++i) 
//            stmax[i][p] = max(stmax[i][p - 1], stmax[i + (1 << (p - 1))][p - 1]);
//    }
//}
//
//ll queryMax(int l, int r) {
//    int p = logn[r - l + 1];
//    return max(stmax[l][p], stmax[r - (1 << p) + 1][p]);
//}
//
//void cal(int n, vector<int>& L, vector<int>& R) {
//    vector<int>st;
//
//    for (int i = 1; i <= n; ++i) {
//        while (!st.empty() && a[st.back()] <= a[i]) {
//            int idx = st.back();
//            st.pop_back();
//            L[idx] = st.empty() ? 0 : st.back();
//            R[idx] = i;
//        }
//        st.push_back(i);
//    }
//
//    while (!st.empty()) {
//        int idx = st.back();
//        st.pop_back();
//        L[idx] = st.empty() ? 0 : st.back();
//        R[idx] = n + 1;
//    }
//}
//
//void init() {
//    logn[1] = 0;
//    for (int i = 2; i < MAXN; ++i)
//        logn[i] = logn[i >> 1] + 1;
//}
//
//void solve() {
//    int n;
//    cin >> n;
//
//    a.assign(n + 1, 0);
//    sum.assign(n + 1, 0);
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//        sum[i] = sum[i - 1] + a[i];
//    }
//
//    build(n);
//    vector<int> L(n + 1), R(n + 1);
//    cal(n, L, R);
//
//    for (int i = 1; i <= n; ++i) {
//        int l = L[i] + 1;
//        int r = R[i] - 1;
//
//        for (int x = l; x <= i; ++x) {
//            for (int y = i; y <= r; ++y) {
//                if (y - x + 1 < 2) 
//                    continue;  
//
//                ll s = sum[y] - sum[x - 1];
//                if (s > a[i]) {
//                    cout << "NO\n";
//                    return;
//                }
//            }
//        }
//    }
//
//    cout << "YES\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    init(); 
//
//    int T;
//    cin >> T;
//    while (T--)
//        solve();
//    return 0;
//}
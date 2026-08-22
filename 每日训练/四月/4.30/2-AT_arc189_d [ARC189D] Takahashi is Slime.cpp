//#include <iostream>
//#include <vector>
//#include <stack>
//#include <algorithm>
//
//using namespace std;
//
//typedef long long ll;
//const ll INF = 2e18; 
//
//int n;
//vector<ll> a;
//vector<int> L, R;
//
//void build() {
//    stack<int> st;
//    st.push(0);
//    for (int i = 1; i <= n; i++) {
//        while (a[st.top()] <= a[i])
//            st.pop();
//        L[i] = st.top();
//        st.push(i);
//    }
//
//    while (!st.empty())
//        st.pop();
//
//    st.push(n + 1);
//    for (int i = n; i >= 1; i--) {
//        while (a[st.top()] <= a[i])
//            st.pop();
//        R[i] = st.top();
//        st.push(i);
//    }
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n;
//
//    L.assign(n + 2, 0);
//    R.assign(n + 2, 0);
//    a.assign(n + 2, 0);
//    a[0] = a[n + 1] = INF;
//
//    vector<ll> pre(n + 2, 0);
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//        pre[i] = pre[i - 1] + a[i];
//    }
//
//    build();
//
//    vector<int> pos(n);
//    for (int i = 0; i < n; ++i)
//        pos[i] = i + 1;
//
//    sort(pos.begin(), pos.end(), [&](int x, int y) {
//        if (a[x] != a[y]) return a[x] > a[y];
//        return x < y;
//        });
//
//    vector<ll> ans(n + 1);
//    for (int i : pos) {
//        if (a[i - 1] >= a[i] && a[i + 1] >= a[i])
//            ans[i] = a[i];
//        else {
//            int curL = L[i];
//            int curR = R[i];
//            ll sum = pre[curR - 1] - pre[curL];
//
//            while (true) {
//                int pl = curL;
//                int pr = curR;
//
//                if (sum > a[pl]) {
//                    sum = ans[pl];
//                    curL = L[pl];
//                    curR = R[pl];
//                }
//                else if (sum > a[pr]) {
//                    sum = ans[pr];
//                    curL = L[pr];
//                    curR = R[pr];
//                }
//                else
//                    break;
//            }
//
//            ans[i] = sum;
//            L[i] = curL;
//            R[i] = curR;
//        }
//    }
//
//    for (int i = 1; i <= n; i++)
//        cout << ans[i] << " ";
//    cout << "\n";
//
//    return 0;
//}
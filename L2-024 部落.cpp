//
//
//#include <iostream>
//#include <vector>
//#include <unordered_set>
//using namespace std;
//
//const int MAXN = 1e5 + 10;
//int fa[MAXN];
//int cnt = 0;
//
//int find(int x) {
//    if (fa[x] != x)
//        fa[x] = find(fa[x]);
//    return fa[x];
//}
//
//void unite(int x, int y) {
//    int fx = find(x);
//    int fy = find(y);
//
//    if (fx != fy) {
//        fa[fx] = fy;
//        cnt++;
//    }
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//    for (int i = 0; i < MAXN; ++i)
//        fa[i] = i;
//
//    unordered_set<int>st;
//    for (int i = 0; i < n; ++i) {
//        int k;
//        cin >> k;
//        if (k > 0) {
//            int x;
//            cin >> x;
//            st.insert(x);
//
//            for (int j = 1; j < k; ++j) {
//                int y;
//                cin >> y;
//                st.insert(y);
//                unite(x, y);
//            }
//        }
//    }
//
//    int sum = st.size();
//    cout << sum << " " << sum - cnt << "\n";
//    int k;
//    cin >> k;
//    while (k--) {
//        int x, y;
//        cin >> x >> y;
//        if (find(x) == find(y))
//            cout << "Y\n";
//        else
//            cout << "N\n";
//    }
//
//    return 0;
//}
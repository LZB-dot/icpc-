////#include <iostream>
////#include <vector>
////#include <algorithm>
////#include <map>
////#include <set>
////using namespace std;
////
////map<vector<int>, int> memo;
////
////int SG(vector<int> a) {
////    sort(a.begin(), a.end()); 
////
////    if (memo.count(a)) 
////        return memo[a];
////
////    if (a.back() == 0)
////        return memo[a] = 0;
////
////    set<int> s;
////    int n = a.size();
////
////    for (int i = 0; i < n; ++i) {
////        if (a[i] == 0)
////            continue;
////
////        vector<int> nxt = a;
////        int x = nxt[i];
////        nxt[i] -= 1;
////
////        for (int j = 0; j < n; ++j) 
////            if (j != i) 
////                nxt[j] = min(nxt[j], x);
////        
////        s.insert(SG(nxt));
////    }
////
////    int g = 0;
////    while (s.count(g))
////        g++;
////
////    return memo[a] = g;
////}
////
////void solve() {
////    memo.clear();
////    int n;
////    cin >> n;
////    vector<int> a(n);
////
////    for (int i = 0; i < n; ++i) 
////        cin >> a[i];
////
////    int sg = SG(a);
////    if (sg != 0)
////        cout << "Insight\n";
////    else
////        cout << "Maya\n";
////}
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////
////    int T;
////    cin >> T;
////    while (T--) 
////        solve();
////}
//
//
//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <map>
//#include <set>
//using namespace std;
//
//void solve() {
//    int n;
//    cin >> n;
//    vector<int> a(n);
//    set<int> st;
//    for (int i = 0; i < n; ++i) {
//        cin >> a[i];
//        st.insert(a[i]);
//    }
//
//    vector<int> A(st.begin(), st.end());
//    map<int, int> sg;
//
//    // 从小到大计算 SG
//    for (int i = 0; i < A.size(); ++i) {
//        int x = A[i];
//        int g = 0;
//
//        // 情况1：y < x-1
//        for (int j = 0; j < i; ++j) {
//            int y = A[j];
//            if (y < x - 1) 
//                g ^= sg[y];
//        }
//        // 情况2：后手选 x
//        if (sg.count(x - 1)) 
//            g ^= sg[x - 1];
//        // 情况3：后手选 x-1
//        if (sg.count(x - 2))
//            g ^= sg[x - 2];
//
//        sg[x] = g;
//    }
//
//    int mx = *max_element(a.begin(), a.end());
//    if (sg[mx] != 0) 
//        cout << "Insight\n";
//    else 
//        cout << "Maya\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    int T;
//    cin >> T;
//    while (T--) 
//        solve();
//}

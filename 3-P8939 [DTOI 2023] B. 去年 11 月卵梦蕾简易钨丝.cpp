//#include <iostream>
//#include <set>
//using namespace std;
//
//int n, q;
//multiset<int> s;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> q;
//    int x;
//    for (int i = 1; i <= n; ++i) {
//        cin >> x;
//        s.insert(x);
//    }
//
//    int op, t;
//    while (q--) {
//        cin >> op >> t;
//
//        if (op == 1) {
//            auto it = s.find(t);
//            if (it == s.end()) {
//                cout << "-1\n";
//                continue;
//            }
//            else {
//                s.erase(it);
//            }
//        }
//        else {
//            s.insert(t);
//        }
//
//        int mi = *s.begin();
//        int mx = *prev(s.end());
//        cout << (mx - mi) * 2 << "\n";
//    }
//
//    return 0;
//}
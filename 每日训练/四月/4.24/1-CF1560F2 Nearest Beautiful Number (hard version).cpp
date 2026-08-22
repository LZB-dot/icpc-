//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <cstring>
//#include <unordered_map>
//#include <set>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 1e5 + 10;
//
//string s;
//int n;
//int k;
//
//
//void solve() {
//
//    cin >> s >> k;
//    n = s.size();
//    set<int>st;
//    int i = 0;
//    while (i < n) {
//        st.insert(s[i] - '0');
//        if (st.size() > k)
//            break;
//        ++i;
//    }
//
//    if (i == n) {
//        cout << n << "\n";
//        return;
//    }
//
//    while (i >= 0) {
//        set<int>cur;
//        for (int j = 0; j < i; ++j)
//            cur.insert(s[j] - '0');
//
//        for (int j = s[i] + 1; j <= 9; ++j) {
//            set<int>tmp = cur;
//            tmp.insert(j);
//
//            if (tmp.size() <= k) {
//                int mn = tmp.size() == k ? *tmp.begin() : 0;
//                s[i] = j;
//                for (int k = i + 1; k < n; ++k)
//                    s[k] = mn;
//                cout << s << "\n";
//                return;
//            }
//        }
//
//        --i;
//    }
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
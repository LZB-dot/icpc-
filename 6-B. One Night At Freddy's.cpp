//#include <iostream>
//#include <vector>
//#include <set>
//#include <algorithm>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    int n, m, l;
//    cin >> n >> m >> l;
//
//    vector<int> a(n + 1, 0);
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//    }
//
//    multiset<ll> st;
//    for (int i = 1; i <= m; ++i) 
//        st.insert(0);
//    
//
//    for (int i = 1; i <= n; ++i) {
//        while ((int)st.size() > n - i + 2) 
//            st.erase(st.begin());
//        
//
//        int times = a[i] - a[i - 1];
//        for (int j = 0; j < times; ++j) {
//            ll x= *st.begin();
//            st.erase(st.begin());
//            st.insert(x + 1);
//        }
//
//        auto it = prev(st.end());
//        st.erase(it);
//        st.insert(0);
//    }
//
//    cout << *(--st.end()) + l - a[n] << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--) {
//        solve();
//    }
//    return 0;
//}
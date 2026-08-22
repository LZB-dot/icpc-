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
//ull sqrtn[100];
//vector<ull> valid;
//
//void build() {
//    for (int i = 0; i <= 63; ++i) 
//        sqrtn[i] = 1ULL << i;
//    
//
//    set<ull> s;
//    for (int i = 0; i <= 62; ++i) {
//        for (int j = 0; j <= 62; ++j) {
//            ull tmp = sqrtn[i] + sqrtn[j];
//            s.insert(tmp);
//        }
//    }
//
//    valid.assign(s.begin(), s.end());
//}
//
//ull cal(ull x) {
//    return upper_bound(valid.begin(), valid.end(), x) - valid.begin();
//}
//
//void solve() {
//    ull L, R;
//    cin >> L >> R;
//    if (L == 0 || R == 0)
//        cout << cal(R) << "\n";
//    else 
//        cout << cal(R) - cal(L - 1) << "\n";
//    
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    build();
//
//    while (T--)
//        solve();
//
//    return 0;
//}
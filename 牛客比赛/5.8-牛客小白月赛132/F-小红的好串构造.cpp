//#include<iostream>
//#include<vector>
//#include<unordered_map>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    int n, k;
//    cin >> n >> k;
//    
//    int l = 0, r = 0;
//    for(int i=sqrt(k);i>=1;--i)
//        if (k % i == 0) {
//            l = i;
//            r = k / i;
//        }
//    
//    string s;
//
//    if (l + r == n) {
//        for (int i = 0; i < l; ++i)
//            s += 'a';
//        for (int i = 0; i < l; ++i)
//            s += 'b';
//    }
//
//   
//    cout << s << "\n";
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
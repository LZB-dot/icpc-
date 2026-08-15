//#include<iostream>
//#include<vector>
//#include<string>
//#include<algorithm>
//
//using namespace std;
//
//void solve() {
//    int n, q;
//    cin >> n >> q;
//
//    string a, b;
//    cin >> a >> b;
//
//    vector<int> pre01(n + 1, 0), pre10(n + 1, 0);
//
//    for (int i = 0; i < n; ++i) {
//        pre01[i + 1] = pre01[i] + (a[i] == '0' && b[i] == '1' ? 1 : 0);
//        pre10[i + 1] = pre10[i] + (a[i] == '1' && b[i] == '0' ? 1 : 0);
//    }
//
//    while (q--) {
//        int l, r;
//        cin >> l >> r;
//        int len = r - l + 1;
//
//        int cnt01 = pre01[r] - pre01[l - 1];
//        int cnt10 = pre10[r] - pre10[l - 1];
//
//        if (cnt01 <= len / 2 && cnt10 <= len / 2) 
//            cout << "YES\n";
//        else 
//            cout << "NO\n";
//        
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
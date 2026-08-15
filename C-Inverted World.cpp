//#include <iostream>
//#include <algorithm>
//using namespace std;
//#define ll long long
//
//ll cal(string s) {
//    ll mx = 0, mi = 0, cur = 0;
//
//    for (char c : s) {
//        cur += (c == '1' ? 1 : -1);
//        if (cur < 0) cur = 0;
//        mx = max(mx, cur);
//    }
//
//    cur = 0;
//    for (char c : s) {
//        cur += (c == '1' ? 1 : -1);
//        if (cur > 0) cur = 0;
//        mi = min(mi, cur); 
//    }
//    return max(mx, -mi); 
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--) {
//        int n;
//        string s;
//        cin >> n >> s;
//
//        string mid1 = "";
//        for (int i = 0; i < n; ++i) {
//            if ((i % 2 == 0 && s[i] == '0') || (i % 2 == 1 && s[i] == '1'))
//                mid1 += s[i];
//        }
//        ll ops1 = cal(mid1);
//
//        string mid2 = "";
//        for (int i = 0; i < n; ++i) {
//            if ((i % 2 == 1 && s[i] == '0') || (i % 2 == 0 && s[i] == '1'))
//                mid2 += s[i]; 
//        }
//        ll ops2 = cal(mid2);
//
//        cout << min(ops1, ops2) << '\n';
//    }
//    return 0;
//}
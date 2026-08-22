//#include<iostream>
//#include<vector>
//#include<string>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    string s;
//    cin >> s;
//    int n = s.size();
//    int l1 = 1, r1 = n, l2 = 1, r2 = 1;
//
//    int cnt0 = 0;
//    for (char c : s) {
//        if (c == '0') 
//            cnt0++;
//    }
//
//    if (cnt0 == 0) {
//        l2 = 1;
//        r2 = 1;
//        cout << l1 << " " << r1 << " " << l2 << " " << r2 << "\n";
//    }
//    else {
//        int p = 0;
//        for (int i = 0; i < n; ++i) {
//            if (s[i] == '0') {
//                p = i;
//                break;
//            }
//        }
//
//        int len = n - p; 
//        string tar = s.substr(p); 
//        string ans = "";
//        int rp = 0;
//
//        for (int i = 0; i <= p; ++i) {
//            int r = i + len - 1;
//            if (r >= n)
//                break;
//
//            if (s[i] == '0') 
//                continue;
//
//            string cur = "";
//            for (int k = 0; k < len; ++k) {
//                if (s[i + k] == tar[k])
//                    cur += '0';
//                else 
//                    cur += '1';
//            }
//
//            if (ans == "" || cur > ans) {
//                ans = cur;
//                rp = i;
//            }
//        }
//
//        l2 = rp + 1; 
//        r2 = l2 + len - 1;
//
//        cout << l1 << " " << r1 << " " << l2 << " " << r2 << "\n";
//    }
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--)
//        solve();
//
//    return 0;
//}
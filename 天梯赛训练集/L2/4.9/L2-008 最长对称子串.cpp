//#include <iostream>
//#include <cstdio>
//#include <vector>
//#include <cmath>
//#include <unordered_set>
//#include <algorithm>
//#include <string>
//using namespace std;
//
//typedef long long ll;
//
//int manacher(const string& s) {
//    string ss;
//    for (char c : s) {
//        ss += '#';
//        ss += c;
//    }
//    ss += '#';
//
//    int n = ss.size();
//    vector<int>p(n, 0);
//    int c = 0, r = 0;
//    int mx = 0;
//
//    for (int i = 0; i < n; ++i) {
//        int len = i < r ? min(p[2 * c - i], r - i) : 1;
//
//        while (i + len < n && i - len >= 0 && ss[i + len] == ss[i - len])
//            ++len;
//
//        if (i + len > r) {
//            r = i + len;
//            c = i;
//        }
//
//        p[i] = len;
//        mx = max(mx, len);
//    }
//
//    return mx - 1;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    string s;
//    getline(cin, s);
//    cout << manacher(s) << "\n";
//
//    return 0;
//}
//#include <iostream>
//#include <string>
//#include <algorithm>
//using namespace std;
//
//
//bool palindrome(const string& s, int l, int r) {
//    while (l < r) {
//        if (s[l] != s[r]) 
//            return false;
//        l++;
//        r--;
//    }
//    return true;
//}
//
//void solve() {
//    string s;
//    cin >> s;
//    int n = s.size();
//
//    if (!palindrome(s, 0, n - 1)) {
//        cout << "YES\n1\n" << s << "\n";
//        return;
//    }
//
//    bool same = true;
//    for (int i = 1; i < n; i++) {
//        if (s[i] != s[0]) {
//            same = false;
//            break;
//        }
//    }
//
//    if (same) {
//        cout << "NO\n";
//        return;
//    }
//
//    //找到第一个与s[0]不同的位置
//    int pos = 0;
//    while (pos < n && s[pos] == s[0]) 
//        pos++;
//
//    //尝试划分 [0,pos] 和 [pos+1,n-1]
//    if (!palindrome(s, pos + 1, n - 1)) {
//        cout << "YES\n2\n";
//        cout << s.substr(0, pos + 1) << " " 
//            << s.substr(pos + 1) << "\n";
//        return;
//    }
//
//    //如果[pos+1,n-1]也是回文
//    //那么说明此时是XbXbX...
//
//    //如果是XbX那么无解
//    if (pos == 1 || pos == n / 2) {
//        cout << "NO\n";
//    }
//    else {
//        // 划分成 [0,pos+1] 和 [pos+2,n-1]
//        cout << "YES\n2\n";
//        cout << s.substr(0, pos + 2) << " " 
//            << s.substr(pos + 2) << "\n";
//    }
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    int T;
//    cin >> T;
//    while (T--) {
//        solve();
//    }
//    return 0;
//}
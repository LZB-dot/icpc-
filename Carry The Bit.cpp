//#include<iostream>
//#include<string>
//using namespace std;
//
//string check(const string& n, int idx) {
//    string res = n;
//    int len = res.size();
//    for (int i = idx; i < len; ++i) {
//        res[i] = '0';
//    }
//    if (n[idx] >= '5') {
//        int carry = 1;
//        int pos = idx - 1; 
//        while (pos >= 0 && carry) {
//            int tmp = res[pos] - '0' + carry;
//            if (tmp == 10) {
//                res[pos] = '0';
//                carry = 1;
//            }
//            else {
//                res[pos] = tmp + '0';
//                carry = 0;
//            }
//            pos--;
//        }
//        if (carry) {
//            res = "1" + res;
//        }
//    }
//    return res;
//}
//
//string solve(const string& n) {
//    int len = n.size();
//    for (int i = 0; i < len; ++i) {
//        if (n[i] >= '5') {
//            return check(n, i);
//        }
//    }
//    return check(n, len - 1);
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--) {
//        string n;
//        cin >> n;
//        string ans = solve(n);
//        cout << ans << '\n';
//    }
//    return 0;
//}
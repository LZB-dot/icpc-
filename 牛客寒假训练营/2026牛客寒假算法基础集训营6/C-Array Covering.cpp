////#include<iostream>
////#include<vector>
////#include<string>
////#include<climits>
////#include<algorithm>
////using namespace std;
////
////string cal(const string& a, const string& b) {
////    if (a == "0" || b == "0")
////        return "0";
////
////    int len1 = a.size(), len2 = b.size();
////    vector<int> res(len1 + len2, 0);
////
////    for (int i = len1 - 1; i >= 0; --i) {
////        int digit1 = a[i] - '0';
////        for (int j = len2 - 1; j >= 0; --j) {
////            int digit2 = b[j] - '0';
////            int sum = digit1 * digit2 + res[i + j + 1];
////            res[i + j + 1] = sum % 10;
////            res[i + j] += sum / 10;
////        }
////    }
////
////    string ans;
////    int start = 0;
////    while (start < res.size() && res[start] == 0)
////        start++;
////
////    for (int i = start; i < res.size(); ++i)
////        ans += (res[i] + '0');
////
////    return ans;
////}
////
////string add(const string& a, const string& b) {
////    string ans;
////    int i = a.size() - 1, j = b.size() - 1;
////    int carry = 0; 
////    while (i >= 0 || j >= 0 || carry > 0) {
////        int num1 = i >= 0 ? (a[i--] - '0') : 0;
////        int num2 = j >= 0 ? (b[j--] - '0') : 0;
////        int sum = num1 + num2 + carry;
////        ans.push_back((sum % 10) + '0');
////        carry = sum / 10;
////    }
////    reverse(ans.begin(), ans.end()); 
////    return ans;
////}
////
////void solve() {
////    int n;
////    cin >> n;
////    int x;
////    int mx = INT_MIN;
////    int s, l;
////    for (int i = 0; i < n; ++i) {
////        cin >> x;
////        if (i == 0)
////            s = x;
////        if (i == n - 1)
////            l = x;
////        mx = max(x, mx);
////    }
////    if (n == 1) {
////        cout << x << endl;
////        return;
////    }
////    if (n == 2) {
////        cout << s + l << endl;
////        return;
////    }
////    string a = to_string(mx);
////    string b = to_string(n - 2);
////    string c = to_string(l);
////    string d = to_string(s);
////    string ans = add(add(cal(a, b), c), d);
////    cout << ans << endl;
////}
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////    cout.tie(nullptr);
////
////    int T;
////    cin >> T;
////    while (T--) {
////        solve();
////    }
////
////    return 0;
////}
//
//
//#include<iostream>
//#include<vector>
//#include<algorithm> 
//using namespace std;
//
//void solve() {
//    int n;
//    cin >> n;
//    vector<int> a(n); 
//    int mx = 0;
//    for (int i = 0; i < n; ++i) {
//        cin >> a[i];
//        mx = max(mx, a[i]);  //实时维护数组的最大值
//    }
//
//    // 最大总和 = 最大值 * (n-2) + 第一个数 + 最后一个数
//    long long ans = (long long)mx * (n - 2) + a[0] + a[n - 1];
//    cout << ans << endl;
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
//
//    return 0;
//}
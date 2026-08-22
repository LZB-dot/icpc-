//#include <iostream>
//#include <vector>
//#include <cctype>
//using namespace std;
//
//typedef long long ll;
//
//inline ll read() {
//    char c;
//    ll num = 0;
//
//    while ((c = getchar()) == ' ' || c == '\n' || c == '\r');
//
//    bool flag = 0;
//    if (c == '-') 
//        flag = 1;
//    else 
//        num = c - '0';
//
//    while (isdigit(c = getchar())) 
//        num = num * 10 + c - '0';
//
//    return flag ? -num : num;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    ll n = read();
//    ll k = read();
//
//    ll mi = n * (n + 1) / 2;
//
//
//    if (k < mi ) {
//        cout << "-1\n";
//        return 0;
//    }
//
//    ll target = k - mi; 
//
//    vector<int> q(n + 1);
//    for (int i = 1; i <= n; ++i) q[i] = i;
//
//    int t = 1;
//    while (target > 0 && t <= n / 2) {
//        ll L = t;
//        ll R = n - t + 1;
//        ll add = R - L; 
//
//        if (target < add) {
//            swap(q[L], q[L + target]);
//            target = 0;
//        }
//        else {
//            swap(q[L], q[R]);
//            target -= add;
//        }
//        t++;
//    }
//
//    ll ans = mi + (k - mi - target);
//    cout << ans << "\n";
//
//    for (int i = 1; i <= n; ++i) 
//        cout << i << " ";
//    cout << "\n";
//
//    for (int i = 1; i <= n; ++i) 
//        cout << q[i] << " ";
//    cout << "\n";
//
//    return 0;
//}
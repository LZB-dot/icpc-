//#include<iostream>
//#include<cmath>
//using namespace std;
//
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    double m;
//    cin >> n >> m;
//
//    double left = 0.0;
//    double right = 1e9;
//    bool flag = 0;
//
//    for (int i = 1; i <= n; ++i) {
//        double a;
//        cin >> a;
//
//        double down = m / (a * i);
//        left = max(left, down);
//
//        if (a == 1)
//            continue;
//
//        double up = m / ((a - 1) * i);
//        right = min(right, up);
//    }
//
//    if (right == 1e9) {
//        cout << "xiaogougege\n";
//        return 0;
//    }
//
//    int ans = 0;
//    int l = ceil(left);
//    for (int i = l; i < right; ++i)
//        ++ans;
//
//    cout << ans << "\n";
//
//    return 0;
//}
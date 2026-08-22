//#include<iostream>
//#include<vector>
//#include<string>
//#include<cstdio>
//#include<algorithm>
//#include<cmath>
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, m;
//    cin >> n >> m;
//
//    vector<pair<double, double>>a(n);
//
//    for (int i = 0; i < n; ++i)
//        cin >> a[i].first;
//    for (int i = 0; i < n; ++i)
//        cin >> a[i].second;
//
//    sort(a.begin(), a.end(), [](const pair<double, double>& t, const pair<double, double>& b) {
//        double x = t.second / t.first;
//        double y = b.second / b.first;
//        return x > y;
//        });
//
//
//    int i = 0;
//    double ans = 0;
//    while (m > 0 && i < n) {
//        if (m >= a[i].first) {
//            ans += a[i].second;
//            m -= a[i].first;
//        }
//        else {
//            ans += a[i].second / a[i].first * m;
//            m = 0;
//        }
//        ++i;
//    }
//
//    printf("%.2lf\n", ans);
//
//    return 0;
//}
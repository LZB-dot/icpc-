//#include<iostream>
//#include<vector>
//#include<string>
//#include<cstdio>
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//    vector<double>prices(n + 1);
//    vector<int>nums(n + 1);
//    for (int i = 1; i <= n; ++i)
//        cin >> prices[i];
//
//    double ans = 0;
//    int x, y;
//    cin >> x >> y;
//    while (x != 0) {
//        ans += prices[x] * y;
//        nums[x] += y;
//        cin >> x >> y;
//    }
//
//    for (int i = 1; i <= n; ++i)
//        cout << nums[i] << "\n";
//
//    printf("%.2lf\n", ans);
//
//
//    return 0;
//}
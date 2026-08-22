//#include<iostream>
//#include<vector>
//#include<cmath>
//#include<cstdio>
//using namespace std;
//
//const double PI = acos(-1.0);//ÅÉ
//const double eps = 0.01;//Îó²î
//const double R = sqrt(2 * eps) / 2.0;
//
//void solve() {
//    int n;
//    cin >> n;
//
//    int m = 2 * n;
//    cout << m << "\n";
//
//    const double step = 0.0105;
//
//    for (int i = 0; i < n; ++i) {
//        int row = i / 10;
//        int col = i % 10;
//        double x = row * step;
//        double y = col * step;
//        printf("%.9lf %.9lf 0.000000000\n", x, y);
//    }
//
//    for (int i = 0; i < n; ++i) {
//        int row = i / 10;
//        int col = i % 10;
//        double x = row * step;
//        double y = col * step;
//        printf("%.9lf %.9lf 1.000000000\n", x, y);
//    }
//}
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//
//	while (T--)
//		solve();
//
//
//	return 0;
//
//}
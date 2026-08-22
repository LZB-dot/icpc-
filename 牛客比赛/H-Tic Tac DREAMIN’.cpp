////S = ?(yb??ya?)?x + (yb??ya?)xa??(xb??xa?)ya?
////S = A*x + B
//
//#include<iostream>
//#include<cmath>
//using namespace std;
//
//
//void solve() {
//    double x1, y1, x2, y2;
//    cin >> x1 >> y1 >> x2 >> y2;
//
//    if (y2 == y1) {
//        double tmp = fabs((x2 - x1) * y1);
//        if (fabs(tmp - 4.0) <= 1e-9)
//            cout << "0.0\n";
//        else
//            cout << "no answer\n";
//        return;
//    }
//
//    double A = -(y2 - y1);
//    double B = (y2 - y1) * x1 - (x2 - x1) * y1;
//
//    double x = (4.0 - B) / A;
//    printf("%.10lf\\n", x);
//    return;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    solve();
//    return 0;
//}
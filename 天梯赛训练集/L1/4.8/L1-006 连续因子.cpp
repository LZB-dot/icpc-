//#include<iostream>
//#include<algorithm>
//#include<cmath>
//using namespace std;
//
//typedef long long ll;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//    int len = 0;
//    int start = 0;
//
//    for (int i = 2; i <= sqrt(n); ++i) {
//        int tmp = n;
//        int cnt = 0;
//        int j = i;
//
//        while (tmp % j == 0) {
//            cnt++;
//            tmp /= j;
//            j++;
//        }
//
//        if (cnt > len) {
//            len = cnt;
//            start = i;
//        }
//    }
//
//    if (len == 0) {
//        len = 1;
//        start = n;
//    }
//
//    cout << len << "\n";
//    for (int i = 0; i < len; ++i) {
//        if (i != 0)
//            cout << "*";
//        cout << start + i;
//    }
//    cout << "\n";
//
//    return 0;
//}
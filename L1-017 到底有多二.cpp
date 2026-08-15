//#include <iostream>
//#include <string>
//using namespace std;
//
//int main() {
//    string s;
//    cin >> s;
//
//    int cnt2 = 0;
//    for (char c : s) {
//        if (c == '2') 
//            cnt2++;
//    }
//
//    int len = s.size();
//    if (s[0] == '-') 
//        len--;
//
//    double mul = 1.0;
//    if (s[0] == '-')
//        mul *= 1.5;
//
//    int last = s.back() - '0';
//    if (last % 2 == 0)
//        mul *= 2;
//
//    double ans = (double)cnt2 / len * mul * 100;
//    printf("%.2f%%\n", ans);
//
//    return 0;
//}
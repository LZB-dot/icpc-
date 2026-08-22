//#include <iostream>
//#include <cstdio>
//#include <cctype>
//using namespace std;
//
//int main() {
//    char c;
//    int sign = 1;    //符号
//    int f = 1;       //左边1，右边-1
//    int num = 0;
//    bool has = false;
//
//    double a = 0; //未知数系数a
//    double b = 0;  //常数项b
//    char x;
//
//    while ((c = getchar()) != '\n' && c != EOF) {
//        if (c == '=') {
//            //处理等号前最后一项
//            if (has) {
//                b += num * sign * f;
//                has = 0;
//                num = 0;
//            }
//            f = -1;
//            sign = 1;
//        }
//        else if (c == '+' || c == '-') {
//            //处理前一项
//            if (has) {
//                b += num * sign * f;
//                has = 0;
//                num = 0;
//            }
//            sign = (c == '+') ? 1 : -1;
//        }
//        else if (isdigit(c)) {
//            num = num * 10 + c - '0';
//            has = true;
//        }
//        else if (islower(c)) {
//            x = c;
//            if (!has)
//                num = 1;
//            a += num * sign * f;
//            num = 0;
//            has = false;
//        }
//    }
//
//    // 最后一项
//    if (has)
//        b += num * sign * f;
//
//    double ans = -b / a;
//    printf("%c=%.3lf\n", x, ans);
//    return 0;
//}
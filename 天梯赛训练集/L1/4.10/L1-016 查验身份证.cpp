//
//// 四边形加四边形--梯形+梯形,矩形+矩形
//// 三角形加三角形
//// 三角形加五边形
//// 三角形加梯形
//
////除了两个角以外,都是直角,且非直角的夹边相等
////特殊情况：两个矩形（全是直角）,两个梯形（直角腰必须相等）
//
//
//#include <iostream>
//#include <vector>
//#include <cstring>
//#include <string>
//#include <queue>
//#include <algorithm>
//#include <iomanip>
//using namespace std;
//
//int w[] = { 7,9,10,5,8,4,2,1,6,3,7,9,10,5,8,4,2 };
//char m[] = { '1', '0' ,'X', '9' ,'8', '7' ,'6' ,'5', '4', '3' ,'2' };
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//    vector<string>ans;
//
//    bool all = 1;
//    for (int i = 0; i < n; ++i) {
//        string s;
//        cin >> s;
//        bool f = 0;
//        int sum = 0;
//        for (int j = 0; j < 17; ++j) {
//            if (!isdigit(s[j])) {
//                f = 1;
//                break;
//            }
//            sum += (s[j] - '0') * w[j];
//        }
//
//        if (f) {
//            cout << s << "\n";
//            all = false;
//            continue;
//        }
//
//        if (s[17] != m[sum % 11]) {
//            cout << s << "\n";
//            all = false;
//        }
//    }
//
//    if (all)
//        cout << "All passed\n";
//
//    return 0;
//}
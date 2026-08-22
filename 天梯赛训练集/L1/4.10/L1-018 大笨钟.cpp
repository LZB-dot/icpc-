//
//
//#include <iostream>
//#include <vector>
//#include <queue>
//#include <algorithm>
//#include <string>
//using namespace std;
//
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    string s;
//    cin >> s;
//
//    int h = stoi(s.substr(0, 2));
//    int m = stoi(s.substr(3));
//
//    if ((h > 0 && h < 12)
//        || (h == 0 && m == 0) ||
//        (h == 12 && m == 0))
//        printf("Only %02d:%02d.  Too early to Dang.\n", h, m);
//    else {
//        int ans = h - 12;
//        if (m != 0)
//            ans++;
//        while (ans--)
//            cout << "Dang";
//        cout << "\n";
//    }
//    return 0;
//}
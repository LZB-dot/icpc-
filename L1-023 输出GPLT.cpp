//#include<iostream>
//#include<string>
//#include<vector>
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    string s;
//    cin >> s;
//
//    int g = 0, p = 0, l = 0, t = 0;
//    for (char c : s) {
//        if (c == 'G' || c == 'g')
//            g++;
//        else if (c == 'P' || c == 'p')
//            p++;
//        else if (c == 'L' || c == 'l')
//            l++;
//        else if (c == 'T' || c == 't')
//            t++;
//    }
//
//    while (g > 0 || p > 0 || l > 0 || t > 0) {
//        if (g > 0) { 
//            cout << 'G'; 
//            g--; 
//        }
//        if (p > 0) {
//            cout << 'P';
//            p--; 
//        }
//        if (l > 0) { 
//            cout << 'L'; 
//            l--;
//        }
//        if (t > 0) { 
//            cout << 'T'; 
//            t--; 
//        }
//    }
//    return 0;
//}
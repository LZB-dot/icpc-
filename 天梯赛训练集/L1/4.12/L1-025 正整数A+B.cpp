//#include <iostream>
//#include <vector>
//#include <queue>
//#include <cstring>
//#include <string>
//using namespace std;
//
//bool check(string s,int& num) {
//    if (s.empty())
//        return false;
//
//    for (char c : s)
//        if (!isdigit(c))
//            return false;
//
//    num = stoi(s);
//    if (num <= 0 || num > 1000)
//        return false;
//
//    return true;
//}
//
//int main() {
//
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    string s;
//    getline(cin, s);
//
//    int pos = s.find(' ');
//    string x = s.substr(0, pos);
//    string y = s.substr(pos + 1);
//
//    int valA = 0, valB = 0;
//    bool okA = check(x, valA);
//    bool okB = check(y, valB);
//
//    if (okA)
//        cout << valA;
//    else 
//        cout << "?";
//
//    cout << " + ";
//
//    if (okB) 
//        cout << valB;
//    else 
//        cout << "?";
//
//    cout << " = ";
//
//    if (okA && okB) 
//        cout << valA + valB;
//    else cout << "?";
//
//    cout << "\n";
//    
//    return 0;
//}
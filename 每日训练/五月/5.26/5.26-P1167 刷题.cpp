//#include<iostream>
//#include<vector>
//#include<cstring>
//using namespace std;
//
//typedef long long ll;
//
//const int MONTH[] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
//
//bool isLeapYear(int year) {
//    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
//}
//
//ll cal(const string& s) {
//    int year = stoi(s.substr(0, 4));
//    int month = stoi(s.substr(5, 2));
//    int day = stoi(s.substr(8, 2));
//    int hour = stoi(s.substr(11, 2));
//    int minute = stoi(s.substr(14, 2));
//
//    ll total= 0;
//
//    for (int y = 0; y < year; ++y) 
//        total += isLeapYear(y) ? 366 : 365;
//    
//
//    for (int m = 1; m < month; ++m) {
//        if (m == 2 && isLeapYear(year)) 
//            total+= 29;
//        else 
//            total += MONTH[m];
//    }
//
//    total += (day - 1);
//
//    return total * 24 * 60 + hour * 60 + minute;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//
//    vector<int> a(n);
//    for (int i = 0; i < n; ++i) 
//        cin >> a[i];
//
//    string s,e;
//    cin >> s >> e;
//
//    ll minutes = cal(e) - cal(s);
//
//    if (minutes <= 0) {
//        cout << "0\n";
//        return 0;
//    }
//
//    sort(a.begin(), a.end());
//
//    int ans = 0;
//    for (int i = 0; i < n; ++i) {
//        if (minutes >= a[i]) {
//            minutes -= a[i];
//            ans++;
//        }
//        else 
//            break;
//        
//    }
//
//    cout << ans << "\n";
//
//    return 0;
//}
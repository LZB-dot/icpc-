//#include<iostream>
//#include<vector>
//#include<string>
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//    vector<string> limits(n);
//    for (int i = 0; i < n; ++i)
//        cin >> limits[i];
//
//    int k;
//    cin >> k;
//    cin.ignore(10000, '\n');
//
//    string s;
//    getline(cin, s);
//
//
//    string tmp = s;
//    int cnt = 0;
//    vector<int> jump(s.size(), 0);
//
//    for (string& p : limits) {
//        int pos = 0;
//        int len = p.size();
//        int m = tmp.size();
//
//        while ((pos = tmp.find(p, pos)) != string::npos) {
//            cnt++;
//            jump[pos] = len;       //记录位置 + 长度
//            tmp.replace(pos, len, string(len, '*')); // 变成*，防止重复匹配
//            pos += len;
//        }
//    }
//
//    if (cnt >= k) {
//        cout << cnt << "\n";
//        cout << "He Xie Ni Quan Jia!\n";
//    }
//    else {
//        for (int i = 0; i < s.size(); ) {
//            if (jump[i] != 0) {
//                cout << "<censored>";
//                i += jump[i];
//            }
//            else {
//                cout << s[i];
//                i++;
//            }
//        }
//        cout << "\n";
//    }
//
//    return 0;
//}
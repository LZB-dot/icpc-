//#include<iostream>
//#include<vector>
//#include<string>
//#include<cstdio>
//#include<algorithm>
//#include<cmath>
//#include<unordered_map>
//using namespace std;
//
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//    unordered_map<int, pair<string, int>>mp;
//    string t;
//    int a, b;
//    for (int i = 0; i < n; ++i) {
//        cin >> t;
//        cin >> a >> b;
//        mp.insert({ a,{t,b} });
//    }
//
//    cin >> n;
//    for (int i = 0; i < n; ++i) {
//        cin >> a;
//        cout << mp[a].first << " " << mp[a].second << '\n';
//    }
//
//    return 0;
//}
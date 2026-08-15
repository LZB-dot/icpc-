//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <cmath>     
//#include <cstdio>  
//#include <unordered_set>
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 100005; 
//
//int main() {
//
//    int n;
//    cin >> n;
//    unordered_set<string>st;
//    string s;
//    for (int i = 0; i < n; ++i) {
//        cin >> s;
//        st.insert(s);
//    }
//
//    int k;
//    cin >> k;
//    vector<pair<string, int>>ans;
//    int sum = 0;
//    int x;
//    for (int i = 0; i < k; ++i) {
//        cin >> s >> x;
//        sum += x;
//        if (st.count(s) == 0) {
//            ans.push_back({ s,x });
//        }
//    }
//       
//    int target = sum / k;
//    sort(ans.begin(), ans.end());
//
//    bool f = 0;
//    for (auto it : ans) {
//        if (it.second > target) {
//            cout << it.first << "\n";
//            f = 1;
//        }
//    }
//    if (!f)
//        cout << "Bing Mei You\n";
//
//    return 0;
//}
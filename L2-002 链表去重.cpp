//#include <iostream>
//#include <vector>
//#include <string>
//#include <climits>
//#include <cstdio>
//#include <cstring>
//#include <queue>
//#include <algorithm>
//#include <unordered_map>
//#include <unordered_set>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 1e3;
//unordered_map<string, pair<int,string>>mp;
//
//struct Node{
//    string mine;
//    int val;
//};
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    string fir;
//    int n;
//    cin >> fir >> n;
//
//    string me, nxt;
//    int val;
//    for (int i = 1; i <= n; ++i) {
//        cin >> me >> val >> nxt;
//        mp[me] = { val,nxt };
//    }
//
//    vector<Node>a1, a2;
//    unordered_set<int>st;
//
//    string cur = fir;
//    while (cur != "-1") {
//        int cval = mp[cur].first;
//        string cnxt = mp[cur].second;
//        if (st.count(abs(cval))) {
//            a2.push_back({ cur,cval });
//        }
//        else {
//            st.insert(abs(cval));
//            a1.push_back({ cur,cval });
//        }
//        cur = cnxt;
//    }
//
//
//    for (int i = 0; i < a1.size(); ++i) {
//        if(i!=a1.size()-1)
//            cout << a1[i].mine << " " << a1[i].val << " " << a1[i+1].mine << "\n";
//        else
//            cout << a1[i].mine << " " << a1[i].val << " " << "-1\n";
//
//    }
//    for (int i = 0; i < a2.size(); ++i) {
//        if (i != a2.size() - 1)
//            cout << a2[i].mine << " " << a2[i].val << " " << a2[i+1].mine << "\n";
//        else
//            cout << a2[i].mine << " " << a2[i].val << " " << "-1\n";
//
//    }
//
//
//    return 0;
//}
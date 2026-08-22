//#include <iostream>
//#include <vector>
//#include <unordered_set>
//#include <algorithm>
//#include <stack>
//#include <queue>
//using namespace std;
//
//const int INF = 1e9;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, m, s;
//    cin >> n >> m >> s;
//
//    vector<queue<char>>vq(n + 1);
//
//    for (int i = 1; i <= n; ++i) {
//        string t;
//        cin >> t;
//
//        for (char c : t)
//            vq[i].push(c);
//
//    }
//
//    stack<char>st;
//    vector<char>ans;
//    int op;
//    cin >> op;
//    while (op != -1) {
//        if (op == 0) {
//            if (!st.empty()) {
//                ans.push_back(st.top());
//                st.pop();
//            }
//        }
//        else {
//            if (!vq[op].empty() && st.size() == s) {
//                ans.push_back(st.top());
//                st.pop();
//            }
//
//            if (!vq[op].empty()) {
//                st.push(vq[op].front());
//                vq[op].pop();
//            }
//        }
//        cin >> op;
//    }
//
//    for (char c : ans)
//        cout << c;
//    cout << "\n";
//
//
//    return 0;
//}
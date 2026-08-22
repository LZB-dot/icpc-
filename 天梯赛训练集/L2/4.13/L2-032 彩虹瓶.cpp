//#include<iostream>
//#include<stack>
//#include<vector>
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, m, k;
//    cin >> n >> m >> k;
//
//    for (int i = 0; i < k; ++i) {
//        int cur = 1;
//        stack<int> st;
//        bool f = 1;
//
//        for (int j = 0; j < n; ++j) {
//            int x;
//            cin >> x;
//
//            if (!f) 
//                continue;
//
//            if (x == cur) {
//                cur++;
//                while (!st.empty() && st.top() == cur) {
//                    st.pop();
//                    cur++;
//                }
//            }
//          
//            else {
//                if (st.size() >= m) 
//                    f = 0;
//                else if (!st.empty() && x > st.top()) 
//                    f = 0;
//                else 
//                    st.push(x);
//                
//            }
//        }
//
//        if (f && cur == n + 1)
//            cout << "YES\n";
//        else
//            cout << "NO\n";
//    }
//
//    return 0;
//}
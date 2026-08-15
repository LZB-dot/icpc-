//#include <iostream>
//#include <string>
//#include <vector>
//#include <algorithm>
//#include <unordered_set>
//
//using namespace std;
//
//unordered_set<char> st;
//
//void init() {
//    st.insert('A');
//    st.insert('E');
//    st.insert('I');
//    st.insert('O');
//    st.insert('U');
//}
//
//void solve() {
//    string s;
//    if (!(cin >> s)) return;
//
//    int cnt1 = 0; // A, E, I, O U  固定元音
//    int cnt2 = 0; // 其他辅音（包含 N, G）
//    int cnty = 0, cntn = 0, cntg = 0;
//
//    for (char c : s) {
//        if (c == 'Y')
//            cnty++;
//        else if (st.count(c))
//            cnt1++;
//        else {
//            if (c == 'N')
//                cntn++;
//            if (c == 'G')
//                cntg++;
//            cnt2++;
//        }
//    }
//
//    int ng = min(cntn, cntg);
//    int ans = 0;
//
//    if (2 * (cnt1 + cnty) <= ng) 
//        ans = (cnt1 + cnty) * 5;
//    else if (2 * (cnt1 + cnty) <= cnt2 - ng) 
//        ans = (cnt1 + cnty) * 3 + ng;
//    else if ((cnt2 + cnty) / 2 <= cnt1) {
//        ans = (cnt2 + cnty) / 2 * 3;
//        if ((cnt2 + cnty) % 2 == 1 && ng > 0) {
//            ans++;
//        }
//    }
//    else {
//        int total = s.size();
//        int waste = max(total % 3 - ng, 0);
//        ans = total - waste;
//    }
//
//    cout << ans << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    init();
//    solve();
//    return 0;
//}
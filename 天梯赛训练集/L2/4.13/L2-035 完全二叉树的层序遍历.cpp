//#include <iostream>
//#include <vector>
//#include <string>
//#include <unordered_set>
//#include <unordered_map>
//#include <algorithm>
//
//using namespace std;
//
//vector<int>ans;
//vector<int>past;
//int cur = 1;
//int n;
//
//void build(int pos) {
//
//    if (pos > n)
//        return;
//
//    //向左扎到底
//    build(pos << 1);
//    //向右扎到底
//    build(pos << 1 | 1);
//    //找根赋值
//    ans[pos] = past[cur++];
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n;
//
//    past.resize(n + 1);
//    ans.resize(n + 1);
//
//    for (int i = 1; i <= n; ++i)
//        cin >> past[i];
//
//    build(1);
//
//    cout << ans[1];
//    for (int i = 2; i <= n; ++i)
//        cout << " " << ans[i];
//    cout << "\n";
//    return 0;
//}
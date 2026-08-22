//
//#include<iostream>
//#include<vector>
//#include<string>
//#include<cstdio>
//#include<algorithm>
//#include<cmath>
//#include<unordered_map>
//#include<unordered_set>
//#include<queue>
//
//using namespace std;
//
//int n;
//string a[] = {
//     "ling","yi","er","san","si","wu","liu","qi","ba","jiu"
//};
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n;
//    if (n == 0) {
//        cout << a[0] << "\n";
//        return 0;
//    }
//    if (n < 0)
//        cout << "fu ";
//
//    n = abs(n);
//    vector<string>s;
//    while (n) {
//        int t = n % 10;
//        n /= 10;
//        s.push_back(a[t]);
//    }
//
//    reverse(s.begin(), s.end());
//
//    for (int i = 0; i < s.size(); ++i) {
//        if (i != s.size() - 1)
//            cout << s[i] << " ";
//        else
//            cout << s[i];
//    }
//    cout << "\n";
//    return 0;
//}
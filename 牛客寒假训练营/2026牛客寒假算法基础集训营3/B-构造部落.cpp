//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cmath>
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, q, s;
//    cin >> n >> q >> s;
//    vector<int>years(n + 1);
//    int x;
//    years[1] = s;
//    for (int i = 1; i < n; ++i) {
//        cin >> x;
//        years[i + 1] = years[i] + x;
//    }
//    cin >> x;
//    
//    while (q--) {
//        int x, y;
//        cin >> x >> y;
//        cout << years[x] + y - 1 << "\n";
//    }
//    return 0;
//}
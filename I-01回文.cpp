//#include <iostream>
//#include <vector>
//#include <string>
//using namespace std;
//
//const int dx[] = { -1, 1, 0, 0 }; 
//const int dy[] = { 0, 0, -1, 1 }; 
//
//int main() {
//
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T; 
//    cin >> T;
//    while (T--) { 
//        int n, m; 
//        cin >> n >> m;
//        vector<string> grid(n); 
//        int cnt0 = 0, cnt1 = 0; 
//
//        for (int i = 0; i < n; ++i) {
//            cin >> grid[i]; 
//            for (char c : grid[i]) {
//                if (c == '0') 
//                    cnt0++;
//                else cnt1++;
//            }
//        }
//
//        vector<string>s(n);
//
//        for (int i = 0; i < n; ++i) { 
//            string cur;
//            for (int j = 0; j < m; ++j) { 
//                char c = grid[i][j]; 
//                bool flag = false; 
//
//                for (int d = 0; d < 4; ++d) {
//                    int x = i + dx[d]; 
//                    int y = j + dy[d];
//                    if (x >= 0 && x < n && y >= 0 && y < m) {
//                        if (grid[x][y] == c) {
//                            flag = true;
//                            break;
//                        }
//                    }
//                }
//
//                int total = (c == '0') ? cnt0 : cnt1; 
//                if (flag || total >= 2) {
//                    cur += 'Y'; 
//                }
//                else {
//                    cur += 'N'; 
//                }
//            }
//            s[i] = cur;
//        }
//
//        for (const string& x : s) {
//            cout << x << endl;;
//        }
//    }
//    return 0;
//}
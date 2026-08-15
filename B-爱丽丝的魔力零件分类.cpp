//#include<iostream>
//#include<vector>
//using namespace std;
//
//int dx[] = { -1, 1, 0, 0 };
//int dy[] = { 0, 0, -1, 1 };
//
//void solve() {
//    int n;
//    cin >> n;
//    vector<vector<char>>grid(n, vector<char>(n));
//    for (int i = 0; i < n; ++i)
//        for (int j = 0; j < n; ++j)
//            cin >> grid[i][j];
//
//    for (int i = 0; i < n; ++i) {
//        for (int j = 0; j < n; ++j) {
//            if (grid[i][j] == '*') {
//                int cnt = 0; 
//                for (int d = 0; d < 4; ++d) {
//                    int nx = i + dx[d];
//                    int ny = j + dy[d];
//                    if (nx >= 0 && nx < n && ny >= 0 && ny < n && grid[nx][ny] == '*') {
//                        cnt++;
//                    }
//                }
//                if (cnt == 3) {
//                    cout << "T\n";
//                    return;
//                }
//            }
//        }
//    }
//
//    cout << "L\n";
//    return;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//
//    while (T--) {
//        solve();
//    }
//    return 0;
//}
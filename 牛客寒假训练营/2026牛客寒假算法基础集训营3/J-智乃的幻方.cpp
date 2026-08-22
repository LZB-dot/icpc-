//#include<iostream>
//#include<string>
//using namespace std;
//
//#define ll long long
//
//
//int main() {
//	int grid[3][3];
//	int cnt[10] = { 0 };
//	for (int i = 0; i < 3; ++i)
//		for (int j = 0; j < 3; ++j) {
//			cin >> grid[i][j];
//			cnt[grid[i][j]] = 1;
//		}
//
//	for (int i = 1; i <= 9; ++i)
//		if (cnt[i] != 1) {
//			cout << "No\n";
//			return 0;
//		}
//
//	int t = 0;
//	for (int i = 0; i < 3; ++i) {
//		if (i == 0)
//			t = grid[i][0] + grid[i][1] + grid[i][2];
//		int tmp = grid[i][0] + grid[i][1] + grid[i][2];
//		if(t!=tmp) {
//			cout << "No\n";
//			return 0;
//		}
//	}
//	for (int i = 0; i < 3; ++i) {		
//		int tmp = grid[0][i] + grid[1][i] + grid[2][i];
//		if (t != tmp) {
//			cout << "No\n";
//			return 0;
//		}
//	}
//
//	int l = grid[0][0] + grid[1][1] + grid[2][2];
//	int r = grid[0][2] + grid[1][1] + grid[2][0];
//	if (l != t || r != t) {
//		cout << "No\n";
//		return 0;
//	}
//	
//	cout << "Yes\n";
//	return 0;
//}
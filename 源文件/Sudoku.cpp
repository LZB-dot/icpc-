//#include<iostream>
//#include<vector>
//#include<cstring>
//using namespace std;
//
//bool solve() {
//	int arr[4][4];
//	for (int i = 0; i < 4; ++i) {
//		for (int j = 0; j < 4; ++j)
//			cin >> arr[i][j];
//	}
//
//	int status[4] = { 0 };
//	for (int i = 0; i < 4; ++i) {
//		for (int j = 0; j < 4; ++j) {
//			if ((status[i] & (1 << arr[i][j])) != 0)
//				return false;
//			status[i] |= (1 << arr[i][j]);
//		}
//	}
//
//	memset(status, 0, sizeof(status));
//	for (int j = 0; j < 4; ++j) {
//		for (int i = 0; i < 4; ++i) {
//			if ((status[j] & (1 << arr[i][j])) != 0)
//				return false;
//			status[j] |= (1 << arr[i][j]);
//		}
//	}
//
//	if (arr[0][0] + arr[1][0] + arr[0][1] + arr[1][1] != 10)
//		return false;
//	if (arr[0][2] + arr[1][2] + arr[0][3] + arr[1][3] != 10)
//		return false;
//	if (arr[2][0] + arr[3][0] + arr[2][1] + arr[3][1] != 10)
//		return false;
//	if (arr[2][2] + arr[3][2] + arr[2][3] + arr[3][3] != 10)
//		return false;
//	return true;
//
//}
//
//int main() {
//	int a;
//	cin >> a;
//	while (a--) {
//		if (solve())
//			cout << "YES" << endl;
//		else
//			cout << "NO" << endl;
//	}
//
//	return 0;
//}

//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int k;
//	cin >> k;
//
//	if (k > 21)
//		cout << "-1\n";
//	else {
//		for (int i = 1; i <= 7; ++i) {
//			for (int j = 1; j <= 6; ++j) {
//				if (k <= 0)
//					cout << "0";
//				else if (i & 1) {
//					if (j & 1) {
//						cout << "1";
//						--k;
//					}
//					else
//						cout << "0";
//				}
//				else {
//					if (j % 2 == 0) {
//						cout << "1";
//						--k;
//					}
//					else
//						cout << "0";
//				}
//			}
//		}
//		cout << "\n";
//	}
//	return 0;
//}
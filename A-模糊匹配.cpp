//#include<iostream>
//#include<vector>
//#include<string>
//using namespace std;
//
//int main() {
//	int T;
//	cin >> T;
//	while (T--) {
//		int n;
//		cin >> n;
//		string a, b;
//		cin >> a >> b;
//		bool flag = 1;
//		for (int i = 0; i < n; ++i) {
//			if (a[i] != b[i]) {
//				if ((a[i] == 'O' || a[i] == '0') && (b[i] == 'O' || b[i] == '0'))
//					continue;
//				else if ((a[i] == 'l' || a[i] == 'I' || a[i] == '1') &&
//					(b[i] == 'l' || b[i] == 'I' || b[i] == '1'))
//					continue;
//				else {
//					cout << "NO" << endl;
//					flag = 0;
//					break;
//				}
//			}
//		}
//		if (flag)
//			cout << "YES" << endl;
//	}
//	
//
//	return 0;
//}
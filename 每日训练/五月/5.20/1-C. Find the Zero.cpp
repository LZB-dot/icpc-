//
//////最后可能是0 1 2 0
//
////#include<iostream>
////#include<vector>
////
////using namespace std;
////
////int ask(int i, int j) {
////	//输出询问
////	cout << "? " << i << " " << j << endl;
////	int res;
////	//读取回答
////	cin >> res;
////	return res;
////}
////
////void solve() {
////	int n;
////	cin >> n;
////
////	int len = n << 1;
////
////	for (int i = 1; i <= len; i += 2) {
////		if (ask(i, i + 1)) {
////			cout << "! " << i << "\n";
////			return;
////		}
////	}
////
////	if (ask(1, 3))
////		cout << "! " << 1 << endl;
////	else
////		cout << "! " << 2 << endl;
////
////}
////
////int main() {
////
////	int T;
////	cin >> T;
////	while (T--)
////		solve();
////
////	return 0;
////
////}
//
//
//
//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//int ask(int i, int j) {
//	//输出询问
//	cout << "? " << i << " " << j << endl;
//	int res;
//	//读取回答
//	cin >> res;
//	return res;
//}
//
//void solve() {
//	int n;
//	cin >> n;
//
//	int len = n << 1;
//
//	for (int i = 1; i < len - 1; i += 2) {
//		if (ask(i, i + 1)) {
//			cout << "! " << i << endl;
//			return;
//		}
//	}
//
//	if (ask(1, len))
//		cout << "! " << 1 << endl;
//	else if (ask(2, len))
//		cout << "! " << 2 << endl;
//	else
//		cout << "! " << len - 1 << endl;
//}
//
//int main() {
//
//	int T;
//	cin >> T;
//	while (T--)
//		solve();
//
//	return 0;
//
//}
//
//
//

//#include<iostream>
//#include<vector>
//#include<unordered_map>
//
//using namespace std;
//
//int n, k;
//
//int check(int x, int y, int z) {
//	if (x != 0 && y != 0 && z != 0)
//		return 0;
//
//	if (x != 1 && y != 1 && z != 1)
//		return 1;
//
//	if (x != 2 && y != 2 && z != 2)
//		return 2;
//
//	return 3;
//}
//
//void cal(vector<int>& x, vector<int>& b) {
//	for (int i = 1; i <= n; ++i) 
//		b[i] = check(x[i - 1], x[i], x[i + 1]);
//
//	b[0] = b[n];
//	b[n + 1] = b[1];
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> n >> k;
//
//	vector<int>a(n + 2, 0);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//
//	if (n == 1) {
//		if (k & 1)
//			cout << ((a[1] == 0) ? 1 : 0) << "\n";
//		else
//			cout << ((a[1] == 0) ? 0 : 1) << "\n";
//	}
//	else {
//		a[0] = a[n];
//		a[n + 1] = a[1];
//
//		vector<int>b1(n + 2, 0), b2(n + 2, 0);
//
//		cal(a, b1);
//		if (k <= 1) {
//			for (int i = 1; i <= n; ++i)
//				cout << b1[i] << " ";
//			return 0;
//		}
//
//		cal(b1, b2);
//		if (k <= 2) {
//			for (int i = 1; i <= n; ++i)
//				cout << b2[i] << " ";
//			return 0;
//		}
//
//		int cnt = 2;
//		while (cnt < k) {
//			vector<int>tmp(n + 2, 0);
//			cal(b2, tmp);
//			++cnt;
//
//			bool same = 1;
//			for (int i = 1; i <= n; ++i) {
//				if (tmp[i] != b1[i]) {
//					same = 0;
//					break;
//				}
//			}
//
//			if (same) {
//				int remain = k - cnt + 1;
//				if (remain &1) {
//					for (int i = 1; i <= n; ++i)
//						cout << b2[i] << "\n";
//				}
//				else {
//					for (int i = 1; i <= n; ++i)
//						cout << b1[i] << "\n";
//				}
//				
//				break;
//			}
//
//			b1.swap(b2);
//			b2.swap(tmp);
//		}
//
//		cout << "\n";
//	}
//
//
//	return 0;
//}
//#include<iostream>
//#include<vector>
//#include<cmath>
//using namespace std;
//
//typedef long long ll;
//
//int cal(int x) {
//	for (int i = x - 1; i * i >= x; --i)
//		if (x % i == 0)
//			return i;
//
//	return 1;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	vector<int>a(n + 1);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//
//	int cur = 0;
//	for (int i = 1; i <= n; ++i) {
//		int tmp = (a[i] + 1 >> 1);
//
//		if (tmp > cur)
//			cur++;
//		else if (a[i] > cur)
//			cur = a[i];
//		else if (tmp <= cur) {
//			cout << "NO\n";
//			return 0;
//		}
//	}
//
//	cout << "YES\n";
//
//	return 0;
//}
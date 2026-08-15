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
//	int n;
//	cin >> n;
//
//	int a[10] = { 0 };
//	int cur = 1000;
//
//	for (int i = 1; i <= n; ++i) {
//		int x;
//		cin >> x;
//
//		cur += x;
//		if (cur >= 0 && cur <= 699)
//			a[1]++;
//		else if (cur >= 700 && cur <= 1099)
//			a[2]++;
//		else if (cur >= 1100 && cur <= 1499)
//			a[3]++;
//		else if (cur >= 1500 && cur <= 1999)
//			a[4]++;
//		else if (cur >= 2000 && cur <= 2399)
//			a[5]++;
//		else if (cur >= 2400 && cur <= 2799)
//			a[6]++;
//		else
//			a[7]++;
//	}
//
//	for (int i = 1; i <= 7; ++i)
//		cout << a[i] << " ";
//	cout << "\n";
//
//	return 0;
//}
//#include<iostream>
//#include<vector>
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//	cout.tie(nullptr);
//
//	int T;
//	cin >> T;
//	while (T--) {
//		int n;
//		cin >> n;
//		vector<int>a;
//		vector<int>b;
//		for (int i = 1; i <= n; i += 6)
//			a.push_back(i);
//		for (int i = 5; i <= n; i += 6)
//			a.push_back(i);
//
//		for (int i = 2; i <= n; i += 2)
//			b.push_back(i);
//		for (int i = 3; i <= n; i += 6)
//			b.push_back(i);
//
//		int i = 0, j = 0;
//		int as = a.size(), bs = b.size();
//		while (i < as && j + 1< bs) {
//			cout << a[i] << " " << b[j] << " " << b[j + 1] << " ";
//			i++;
//			j += 2;
//		}
//
//		while (i < as)
//			cout << a[i++] << " ";
//		while (j < bs)
//			cout << b[j++] << " ";
//
//		cout << endl;
//	}
//
//	return 0;
//}
//#include<iostream>
//#include<vector>
//#include<unordered_map>
//using namespace std;
//
//struct Node {
//	int idx;
//	int q;
//};
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	int type[10] = {0};
//	int ans[10];
//	for (int i = 1; i <= n; ++i) {
//		char d;
//		int q;
//		cin >> d >> q;
//
//		if (q >= 60) {
//			if (q > type[d - 'A']) {
//				type[d - 'A'] = q;
//				ans[d - 'A'] = i;
//			}
//		}
//	}
//
//	for (int i = 0; i < 6; ++i)
//		if (type[i] < 60) {
//			cout << "-1\n";
//			return 0;
//		}
//			
//	int sum = 0;
//	for (int i = 0; i < 6; ++i)
//		sum += type[i];
//
//	if (sum < 420) {
//		cout << "-1\n";
//		return 0;
//	}
//
//	for (int i = 0; i < 6; ++i)
//		cout << ans[i] << " ";
//	cout << "\n";
//	
//	return 0;
//}
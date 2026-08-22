//#include<iostream>
//#include<vector>
//#include<string>
//using namespace std;
//
//typedef long long ll;
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	vector<vector<int>>ans(n + 1);
//
//	for (int i = 1; i <= n; ++i) {
//		int k;
//		cin >> k;
//
//		while (k--) {
//			int x;
//			cin >> x;
//			ans[x].push_back(i);
//		}
//	}
//
//	for (int i = 1; i <= n; ++i) {
//		int m = ans[i].size();
//		cout << m << " ";
//		for (int j : ans[i])
//			cout << j << " ";
//		cout << "\n";
//	}
//
//
//	return 0;
//
//}
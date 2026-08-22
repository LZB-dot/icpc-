//#include<iostream>
//#include<vector>
//#include<unordered_set>
//#include<unordered_map>
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	vector<unordered_set<int>>cntA(n + 1);
//	vector<int>A(n + 1), B(n + 1);
//
//	for (int i = 1; i <= n; ++i) {
//		cin >> A[i];
//		cntA[A[i]].insert(i);
//	}
//
//	int ans = 0;
//
//	for (int i = 1; i <= n; ++i)
//		cin >> B[i];
//
//	for (int i = 1; i <= n; ++i) {
//		if (cntA[i].size() <= 1)
//			continue;
//
//		unordered_map<int, int>mp;
//		int m = cntA[i].size();
//
//		for (auto it : cntA[i])
//			mp[B[it]]++;
//
//		int mx = 0;
//		for (auto it : mp)
//			mx = max(mx, it.second);
//
//		ans += m - mx;
//	}
//
//	cout << ans << "\n";
//	return 0;
//}
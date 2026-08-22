//
////https://codeforces.com/problemset/problem/479/C
//
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	vector<pair<int, int>>a(n + 1);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i].first >> a[i].second;
//
//	sort(a.begin() + 1, a.end());
//
//	int last = INT_MAX;
//	for (int i = 1; i <= n; ++i) {
//		if (i == 1)
//			last = min(a[i].first, a[i].second);
//		else {
//			int mx = max(a[i].first, a[i].second);
//			int mi = min(a[i].first, a[i].second);
//
//			if (last <= mi)
//				last = mi;
//			else if (last <= mx)
//				last = mx;
//		}
//	}
//
//	cout << last << "\n";
//
//	return 0;
//}

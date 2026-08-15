//#include<iostream>
//#include<vector>
//#include<string>
//#include<algorithm>
//#include<climits>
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
//	vector<pair<int, int>>p(n + 1);
//	for (int i = 1; i <= n; ++i)
//		cin >> p[i].first >> p[i].second;
//
//	sort(p.begin() + 1, p.end());
//
//	int miny = INT_MAX;
//	int ans = 0;
//
//	for (int i = 1; i <= n; ++i) {
//		if (p[i].second <= miny) {
//			++ans;
//			miny = p[i].second;
//		}
//	}
//
//	cout << ans << "\n";
//	
//	return 0;
//
//}
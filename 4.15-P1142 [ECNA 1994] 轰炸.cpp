//#include<iostream>
//#include<vector>
//#include<map>
//using namespace std;
//
//int gcd(int a, int b) {
//	if (b == 0)
//		return a;
//	return gcd(b, a % b);
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	vector<pair<int, int>>node(n);
//	for (int i = 0; i < n; ++i) {
//		int x, y;
//		cin >> x >> y;
//		node[i] = { x,y };
//	}
//
//	int ans = 0;
//	for (int i = 0; i < n; ++i) {
//		map<pair<int, int>, int>mp;
//
//		for (int j = 0; j < n; ++j) {
//			if (i == j)
//				continue;
//
//			int x = node[j].first - node[i].first;
//			int y = node[j].second - node[i].second;
//
//			int d = gcd(abs(x), abs(y));
//			x /= d;
//			y /= d;
//
//			if (x < 0 || (x == 0 && y < 0)) {
//				x = -x;
//				y = -y;
//			}
//
//			mp[{x, y}]++;
//			if (mp[{x, y}] > ans)
//				ans = mp[{x, y}];
//		}
//
//	}
//	cout << ans + 1 << "\n";
//	return 0;
//}
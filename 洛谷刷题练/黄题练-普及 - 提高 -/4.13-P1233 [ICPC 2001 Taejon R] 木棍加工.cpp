//
////把一个序列划分成最少数量的不上升子序列的个数，
////等于该序列中最长上升子序列（LIS）的长度。
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 1e5 + 10;
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	vector<pair<int, int>>wood(n);
//
//	for (int i = 0; i < n; ++i)
//		cin >> wood[i].first >> wood[i].second;
//	//找最长不上升子序列数量
//	sort(wood.begin(), wood.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
//		if (a.first == b.first)
//			return a.second > b.second;
//		return a.first > b.first;
//		});
//
//	//即为找最长上升子序列数量
//	vector<int>ed;
//	int ans = 0;
//
//	for (auto it : wood) {
//		int i = it.second;
//		if (ed.empty() || i > ed.back())
//			ed.push_back(i);
//		else {
//			auto pos = lower_bound(ed.begin(), ed.end(), i);
//			*pos = i;
//		}
//	}
//
//	ans = ed.size();
//	cout << ans << "\n";
//
//	return 0;
//}
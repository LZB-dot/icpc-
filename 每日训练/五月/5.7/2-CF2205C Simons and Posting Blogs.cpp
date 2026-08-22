//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<climits>
//#include<cstring>
//#include<unordered_set>
//using namespace std;
//
//bool vis[1000005];
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<vector<int>>blog(n);
//
//	for (int i = 0; i < n; ++i) {
//		int m;
//		cin >> m;
//
//		//先去重，避免被欺骗排序
//		//如 1 1 4 5
//		//	 1 2
//		// 应该选1 2
//		vector<int>tmp(m);
//		unordered_set<int>s;
//		for (int j = 0; j < m; ++j)
//			cin >> tmp[j];
//
//		for (int j = m - 1; j >= 0; --j) {
//			if (s.count(tmp[j]))
//				continue;
//			s.insert(tmp[j]);
//			blog[i].push_back(tmp[j]);
//		}
//	}
//
//	sort(blog.begin(), blog.end());
//
//	vector<int>ans;
//	memset(vis, 0, sizeof(vis));
//
//	//每次计算完都应该去掉已经加入序列的元素，再重新排序
//	for (int i = 0; i < n; i++) {
//		if (blog.empty())
//			break;
//
//		sort(blog.begin(), blog.end());
//
//		for (int x : blog[0]) {
//			cout << x << " ";
//			vis[x] = 1;
//		}
//
//		vector<vector<int>>nxt;
//		for (int j = 1; j < blog.size(); ++j) {
//			vector<int>tmp;
//			for (int k : blog[j]) {
//				if (!vis[k])
//					tmp.push_back(k);
//			}
//			if (!tmp.empty())
//				nxt.push_back(tmp);
//		}
//
//		blog = nxt;
//	}
//
//	cout << "\n";
//
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//	while (T--)
//		solve();
//
//	return 0;
//}
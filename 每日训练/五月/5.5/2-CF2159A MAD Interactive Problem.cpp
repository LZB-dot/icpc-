//#include<iostream>
//#include<vector>
//using namespace std;
//
//int query(const vector<int>& tmp) {
//
//	cout << "? " << tmp.size();
//	for (int i : tmp)
//		cout << " " << i;
//	cout << endl;
//	cout.flush();
//
//	int res;
//	cin >> res;
//
//	return res;
//}
//
//void solve() {
//	int n;
//	cin >> n;
//	int m = n * 2;
//
//	vector<int>ans(m + 1, 0);
//	vector<int>tmp;
//	vector<int>same;
//
//	tmp.push_back(1);
//	for (int i = 2; i <= m; ++i) {
//		tmp.push_back(i);
//		int cur = query(tmp);
//
//		if (cur != 0) {
//			ans[i] = cur;
//			same.push_back(i);
//			tmp.pop_back();
//		}
//	}
//
//	for (int i : tmp) {
//		same.push_back(i);
//		int cur = query(same);
//		ans[i] = cur;
//		same.pop_back();
//
//	}
//
//	cout << "! ";
//	for (int i = 1; i <= m; ++i)
//		cout << ans[i] << " ";
//	cout << "\n";
//	cout.flush();
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//
//	while (T--)
//		solve();
//
//	return 0;
//}
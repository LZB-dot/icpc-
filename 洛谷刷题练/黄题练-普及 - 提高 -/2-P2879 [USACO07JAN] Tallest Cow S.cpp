//#include<iostream>
//#include<vector>
//#include<set>
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, I, H, q;
//	cin >> n >> I >> H >> q;
//
//	vector<int>diff(n + 1, 0);
//	set<pair<int, int>>st;
//
//	for (int i = 1; i <= q; ++i) {
//		int l, r;
//		cin >> l >> r;
//		if (l > r)
//			swap(l, r);
//
//		if (st.count({ l,r }))
//			continue;
//
//		st.insert({ l,r });
//		diff[l + 1] -= 1;
//		diff[r] += 1;
//	}
//
//	int cur = 0;
//	int add = 0;
//	for (int i = 1; i <= I; ++i) 
//		cur += diff[i];
//	
//	add = H - cur;
//
//	for (int i = 1; i <= n; ++i) {
//		diff[i] = diff[i - 1] + diff[i];
//		cout << diff[i] + add << "\n";
//	}
//
//
//
//	return 0;
//}
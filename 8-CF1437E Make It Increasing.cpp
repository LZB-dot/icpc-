//
////https://www.luogu.com.cn/problem/CF1437E
////https://codeforces.com/problemset/problem/1437/E
//
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 5e5 + 10;
//const int INF = 2e9;
//
//
////在严格递增序列中，任意两个位置i和j，
//// 必须满足a[j]-a[i] >= j-i
////移项得a[j]-j >= a[i]-i
//
////构建新数组A[i]=a[i]-i，如果该数组非严格递增，就等价于a数组严格递增
//
//int LNDS(const vector<int>& x) {
//
//	if (x.empty())
//		return 0;
//
//	vector<int>tmp;
//	for (int i : x) {
//		auto it = upper_bound(tmp.begin(), tmp.end(), i);
//		if (it == tmp.end())
//			tmp.push_back(i);
//		else
//			*it = i;
//	}
//
//	return tmp.size();
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, k;
//	cin >> n >> k;
//
//	vector<int>a(n + 2, 0);
//	for (int i = 1; i <= n; ++i) {
//		cin >> a[i];
//		a[i] -= i;
//	}
//
//	vector<int>b(k + 2, 0);
//	for (int i = 1; i <= k; ++i) 
//		cin >> b[i];
//		
//	a[0] = -INF;
//	b[0] = 0;
//	a[n + 1] = INF;
//	b[k + 1] = n + 1;
//
//	for (int i = 1; i <= k + 1; ++i) {
//		if (a[b[i]] < a[b[i - 1]]) {
//			cout << "-1\n";
//			return 0;
//		}
//	}
//
//	int mx = 0;
//	for (int i = 1; i <= k + 1; ++i) {
//		int lid = b[i - 1];
//		int rid = b[i];
//
//		int lval = a[lid];
//		int rval = a[rid];
//
//		vector<int>tmp;
//		for (int j = lid + 1; j < rid; ++j) {
//			if (a[j] >= lval && a[j] <= rval)
//				tmp.push_back(a[j]);
//		}
//
//		mx += LNDS(tmp);
//	}
//
//	cout << n - k - mx << "\n";
//	return 0;
//}
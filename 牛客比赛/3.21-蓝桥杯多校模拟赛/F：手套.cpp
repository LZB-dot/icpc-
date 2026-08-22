//#include<iostream>
//#include<vector>
//#include<cstring>
//#include<algorithm>
//#include<cmath>
//#include<unordered_set>
//#include<unordered_map>
//#include<queue>
//using namespace std;
//
//const int mod = 1e9 + 7;
//const int base = 499;
//const int MAXN = 1e5 + 10;
//typedef unsigned long long ull;
//typedef long long ll;
//
//int n, m;
//
//bool check(int mid,const vector<int>&l,const vector<int>&r) {
//	int i = 0, j = 0;
//	while (i < n && j < m){
//		if (abs(l[i] - r[j]) <= mid) 
//			++i;
//		++j;
//	}
//
//	return i == n ? 1 : 0;
//}
//
//int main() {
//	cin >> n >> m;
//
//	vector<int>l(n), r(m);
//	for (int i = 0; i < n; ++i)
//		cin >> l[i];
//	for (int i = 0; i < m; ++i)
//		cin >> r[i];
//
//	//n·ÅÉÙµÄ
//	if (n > m) {
//		swap(n, m);
//		swap(l, r);
//	}
//
//	sort(l.begin(), l.end());
//	sort(r.begin(), r.end());
//
//	int mxl = *max_element(l.begin(), l.end());
//	int mxr = *max_element(r.begin(), r.end());
//	int mil = *min_element(l.begin(), l.end());
//	int mir = *min_element(r.begin(), r.end());
//
//	int right = max(abs(mxl - mir), abs(mxr - mil));
//	int left = 0;
//
//	int ans = 0;
//	while (left <= right) {
//		int mid = left + ((right - left) >> 1);
//		if (check(mid, l, r)) {
//			ans = mid;
//			left = mid + 1;
//		}
//		else
//			right = mid - 1;
//	}
//
//	cout << ans << "\n";
//	return 0;
//}
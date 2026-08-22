////
//////a数组可能为负数，滑动窗口失效
////
////#include<iostream>
////#include<vector>
////
////using namespace std;
////
////typedef long long ll;
////const int MAXN = 2e5 + 10;
////
////ll n, t;
////vector<int>a;
////ll f[MAXN];
////
////void precal(int n) {
////	for (int i = 1; i <= n; ++i)
////		f[i] = f[i - 1] + i;
////}
////
////
////int main() {
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////	cin >> n >> t;
////
////	a.resize(n + 1);
////	for (int i = 1; i <= n; ++i)
////		cin >> a[i];
////
////	ll sum = 0;
////	ll ans = 0;
////
////	int l = 1;
////	for (int r = 1; r <= n; ++r) {
////
////		if (a[r] >= t) {
////			sum = 0;
////			l = r;
////			continue;
////		}
////
////		sum += a[r];
////		while (l <= r && sum + a[l] >= t)
////			sum -= a[l++];
////
////		int len = r - l;
////		ans += f[len];
////	}
////
////	cout << ans << "\n";
////
////	return 0;
////}
//
//
//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 2e5 + 10;
//
//ll n, t;
//vector<ll>a;
//ll pre[MAXN];
//ll tmp[MAXN];
//
//void precal(int n) {
//	for (int i = 1; i <= n; ++i)
//		pre[i] = pre[i - 1] + a[i];
//}
//
//ll merge(int l, int r, int mid) {
//	ll res = 0;
//
//	int i = l;
//	for (int j = mid + 1; j <= r; ++j) {
//		while (i <= mid && pre[j] - pre[i] >= t)
//			++i;
//		res += mid - i + 1;
//	}
//
//	int p1 = l, p2 = mid + 1;
//	int k = l;
//
//	while (p1 <= mid && p2 <= r) {
//		if (pre[p1] < pre[p2])
//			tmp[k++] = pre[p1++];
//		else
//			tmp[k++] = pre[p2++];
//	}
//
//	while (p1 <= mid)
//		tmp[k++] = pre[p1++];
//
//	while (p2 <= r)
//		tmp[k++] = pre[p2++];
//
//	for (int p = l; p <= r; ++p)
//		pre[p] = tmp[p];
//
//	return res;
//}
//
//ll compute(int l, int r) {
//
//	if (l > r)
//		return 0;
//
//	int mid = l + (r - l >> 1);
//	ll p1 = compute(l, mid);
//	ll p2 = compute(mid + 1, r);
//	ll p3 = merge(l, r, mid);
//	
//	return p1 + p2 + p3;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> n >> t;
//
//	a.resize(n + 1);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//
//	precal(n);
//
//	cout << compute(1, n) << "\n";
//
//	return 0;
//}
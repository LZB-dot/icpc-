//#include<iostream>
//#include<vector>
//#include<unordered_map>
//using namespace std;
//
//typedef long long ll;
//
//inline ll read() {
//	ll num = 0;
//	char c;
//
//	while ((c = getchar()) == ' ' || c == '\r' || c == '\n');
//
//	bool flag = 0;
//	if (c == '-')
//		flag = 1;
//	else
//		num = c - '0';
//
//	while (isdigit(c = getchar()))
//		num = num * 10 + c - '0';
//
//	return flag ? -num : num;
//}
//
//
//ll cal(ll n, vector<ll>nums, ll p) {
//	ll add = 0, minus = 0;
//	for (int i = 1; i <= n; ++i) {
//		if (nums[i] > p)
//			minus += nums[i] - p;
//		else
//			add += p - nums[i];
//	}
//
//	ll ans = 0;
//	if (add == minus)
//		ans = add;
//	else {
//		if (add > minus)
//			ans = add;
//		else
//			ans = add + n;
//	}
//	return ans;
//}
//
//void solve() {
//	int n = read();
//	vector<ll>nums(n + 1);
//
//	ll sum = 0;
//
//	for (int i = 1; i <= n; ++i) {
//		nums[i] = read();
//		sum += nums[i];
//	}
//
//	ll p1 = sum / n;
//	ll p2 = (sum + n - 1) / n;
//
//	if (p1 == p2) {
//		ll ans = cal(n, nums, p1);
//		cout << ans << "\n";
//	}
//	else {
//		ll ans = min(cal(n, nums, p1), cal(n, nums, p2));
//		cout << ans << "\n";
//	}
//}
//
//int main() {
//	int T = read();
//	while (T--)
//		solve();
//
//	return 0;
//}
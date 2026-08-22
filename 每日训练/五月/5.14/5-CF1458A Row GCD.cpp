//#include<iostream>
//#include<vector>
//#include<cstdlib> 
//
//using namespace std;
//typedef long long ll;
//
//ll gcd(ll x, ll y) {
//	if (y == 0)
//		return x;
//	return gcd(y, x % y);
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, m;
//	cin >> n >> m;
//
//	vector<ll>a(n + 1), b(m + 1);
//
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//
//	for (int i = 1; i <= m; ++i)
//		cin >> b[i];
//
//	ll tar = 0;
//	for (int i = 2; i <= n; ++i)
//		tar = gcd(llabs(a[i] - a[1]), tar); 
//
//	vector<ll>ans(m + 1);  
//	for (int i = 1; i <= m; ++i)
//		ans[i] = gcd(a[1] + b[i], tar);
//
//	for (int i = 1; i <= m; ++i)  
//		cout << ans[i] << " ";
//	cout << "\n";
//
//	return 0;
//}
//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//ll n;
//vector<ll> a, b;
//
//ll gcd(ll x, ll y) {
//	x = abs(x);
//	y = abs(y);
//	while (y != 0) {
//		ll tmp = y;
//		y = x % y;
//		x = tmp;
//	}
//	return x;
//}
//
//ll lcm(ll x, ll y) {
//	return x / gcd(x, y) * y;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> n;
//	ll x, y;
//	char c;
//	for (ll i = 0; i < n; ++i) {
//		cin >> x>>c >> y;
//		a.push_back(x);
//		b.push_back(y);
//	}
//
//	ll cur = 1;
//	for (ll i : b)
//		cur = lcm(cur, i);
//
//	ll sum = 0;
//	for (ll i = 0; i < n; ++i) {
//		ll t = cur / b[i];
//		sum += t * a[i];
//	}
//
//	if (sum == 0) {
//		cout  << "0\n";
//		return 0;
//	}
//
//	ll tmp = gcd(sum, cur);
//	sum /= tmp;
//	cur /= tmp;
//
//	if (cur == 1)
//		cout << sum  << "\n";
//	else {
//		ll x = sum / cur;
//		ll y = sum % cur;
//		if (x != 0)
//			cout << sum / cur << " ";
//		cout<<sum%cur<<  "/" << cur << "\n";
//	}
//
//	return 0;
//}
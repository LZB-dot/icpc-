//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//typedef long long ll;
//
//int main() {
//	ll n, k;
//	cin >> n >> k;
//
//	vector<pair<ll, ll> >js(n);
//	for (int i = 0; i < n; ++i) 
//		cin >> js[i].first >> js[i].second;
//
//	sort(js.begin(), js.end());
//
//	ll l = 0, r = 2 * k;
//	ll ans = 1e18;
//
//	auto check = [&](ll mid)->bool {
//
//		vector<pair<ll, ll>>pos;
//		ll left_ = -1;
//		
//		for (int i = 0; i < n; ++i) {
//			ll cnt = mid - js[i].first;
//			if (cnt < 0)
//				break;
//
//			ll tl = max(0LL, js[i].second - cnt);
//			ll tr = min(k, js[i].second + cnt);
//			pos.emplace_back(tl, tr);
//		}
//
//		sort(pos.begin(), pos.end());
//
//		for (int i = 0; i < pos.size(); ++i) {
//			ll tl = pos[i].first;
//			ll tr = pos[i].second;
//
//			if (tl > left_ + 1)
//				return false;
//
//			left_ = max(left_, tr);
//
//			if (left_ == k)
//				return true;
//		}
//
//		if (left_ != k)
//			return false;
//
//		return true;
//	};
//
//	while (l <= r) {
//		ll mid = l + (r - l >> 1);
//		if (check(mid)) {
//			ans = mid;
//			r = mid - 1;
//		}
//		else
//			l = mid + 1;
//
//	}
//
//	cout << ans << "\n";
//
//	return 0;
//}
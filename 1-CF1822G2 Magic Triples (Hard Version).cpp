////#include<iostream>
////#include<vector>
////#include<unordered_map>
////
////using namespace std;
////
////typedef long long ll;
////const int B = 1000;
////
//////b=1，就是mp*(mp-1)*(mp-2)
//////b>B时，num必须小于B，那么只需要遍历小于B的num即可
//////b<=B时，只能遍历b了
////
////void solve() {
////	int n;
////	cin >> n;
////
////	unordered_map<ll, int >mp;
////	for (int i = 0; i < n; ++i) {
////		ll x;
////		cin >> x;
////		mp[x]++;
////	}
////
////	ll ans = 0;
////	vector<ll>nums;
////	for (auto it : mp)
////		nums.push_back(it.first);
////
////	for (auto it:mp) {
////		ll c = it.second;
////		if (c >= 3)
////			ans += c * (c - 1) * (c - 2);
////	}
////
////	for (int b = 2; b <= B; ++b) {
////		for (ll x : nums) {
////			ll y = x * b;
////			ll z = y * b;
////			if (z > 1e9)
////				continue;
////
////			if (mp.count(y) && mp.count(z))
////				ans += 1LL * mp[x] * mp[y] * mp[z];
////		}
////	}
////
////	/*for (ll x : nums) {
////		if (x > B)
////			continue;
////
////		for (ll y : nums) {
////			if (y <= x)
////				continue;
////			if (y < B)
////				continue;
////
////			if (y % x != 0)
////				continue;
////			
////			int b = y / x;
////
////			if (b <= B)
////				continue;
////
////			ll z = y * b;
////			if (z > 1e9)
////				continue;
////
////			if(mp.count(z))
////				ans += 1LL * mp[x] * mp[y] * mp[z];
////
////		}
////	}*/
////
////	for (int x = 1; x < B; ++x) {
////		if (mp.count(x)) {
////			for (ll b = B + 1; ; ++b) {
////				ll y = (ll)x * b;
////				ll z = y * b;
////				if (z > 1e9) 
////					break;
////				if (mp.count(y) && mp.count(z)) 
////					ans += 1LL * mp[x] * mp[y] * mp[z];
////				
////			}
////		}
////	}
////
////	cout << ans << "\n";
////}
////
////int main() {
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////	int T;
////	cin >> T;
////
////	while (T--)
////		solve();
////
////
////	return 0;
////}
//
//
//#include<iostream>
//#include<vector>
//#include<map>
//
//using namespace std;
//
//typedef long long ll;
//const int B = 100000;
//const int MAXN=2e5 + 10;
//
//int n, a[MAXN];
//map<ll, int> mp;
//
//void solve() {
//	mp.clear();
//
//	ll ans = 0;
//	cin >> n;
//	for (int i = 1; i <= n; i++){
//		cin >> a[i];
//		mp[a[i]]++;
//	}
//
//	for (int i = 1; i <= n; i++){
//		if (a[i] <= B){
//			//小数，枚举因子找公比b
//			for (int j = 2; j * j <= a[i]; j++){
//				if (a[i] % j == 0) {
//					if (mp.count(a[i] / j) && mp.count(a[i] * j))
//						ans += (ll)mp[a[i] / j] * mp[a[i] * j];
//					
//					if (j * j != a[i] && mp.count(j) && mp.count((ll)a[i] / j * a[i]))
//						ans += (ll)mp[j] * mp[(ll)a[i] / j * a[i]];
//				}
//			}
//			//b=1
//			ans += (ll)(mp[a[i]] - 1) * (mp[a[i]] - 2);
//			if (a[i] != 1 && mp.count(1) && mp.count((ll)a[i] * a[i]))
//				ans += (ll)mp[1] * mp[(ll)a[i] * a[i]];
//		}
//		else{
//			//枚举b
//			for (int j = 2; j <= 1e9 / a[i]; j++)
//				if ((a[i] % j==0) && mp.count(a[i] * j) && mp.count(a[i] / j))
//					ans += (ll)mp[a[i] * j] * mp[a[i] / j];
//			ans += (ll)(mp[a[i]] - 1) * (mp[a[i]] - 2);
//		}
//	}
//	cout << ans << "\n";
//}
//
//int main(){
//	int T;
//	cin >> T;
//
//	while (T--)
//		solve();
//
//	return 0;
//}

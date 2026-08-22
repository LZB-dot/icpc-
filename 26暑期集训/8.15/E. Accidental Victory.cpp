//
////https://codeforces.com/problemset/problem/1490/E
//
//#include<iostream>
//#include<vector>
//#include<unordered_map>
//#include<algorithm>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<pair<int,int> >a(n + 1);
//	for (int i = 1; i <= n; ++i) {
//		int x;
//		cin >> x;
//		a[i] = { x,i };
//	}
//
//	sort(a.begin()+1, a.end(), greater<pair<int, int>>());
//	vector<int>ans;
//	
//	vector<ll>pre(n + 1, 0);
//	for (int i = 1; i <= n; ++i) 
//		pre[i] = pre[i - 1] + a[i].first;
//	
//	ll mx = a[1].first;
//	unordered_map<ll, int>mp;
//
//	for (int i = 1; i <= n; ++i) {
//		if (mp[a[i].first] || a[i].first >= mx) {
//			ans.push_back(a[i].second);
//			mp[a[i].first] = 1;
//			mx = a[i].first;
//			continue;
//		}
//
//		ll cur =  pre[n] - pre[i - 1];
//		if (cur >= mx) {
//			ans.push_back(a[i].second);
//			mp[a[i].first] = 1;
//			mx = a[i].first;
//		}
//	}
//
//	sort(ans.begin(), ans.end());
//	cout << ans.size() << "\n";
//	for (int i : ans)
//		cout << i << " ";
//	cout << "\n";
//
//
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
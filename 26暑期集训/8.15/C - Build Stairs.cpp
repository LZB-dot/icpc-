
//https:////atcoder.jp/contests/abc136/tasks/abc136_c

//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//	vector<ll>h(n + 1, 0);
//	for (int i = 1; i <= n; ++i)
//		cin >> h[i];
//
//	ll mx = h[n];
//	for (int i = n - 1; i >= 1; --i) {
//		if (h[i] <= mx) 
//			mx = h[i];
//		else if (h[i] - 1 <= mx) 
//			mx = h[i] - 1;
//		else {
//			cout << "No\n";
//			return 0;
//		}
//	}
//
//	cout << "Yes\n";
//
//	return 0;
//}
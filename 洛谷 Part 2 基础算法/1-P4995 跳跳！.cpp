//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	vector<int> a(n); 
//	for (int i = 0; i < n; ++i)
//		cin >> a[i];
//
//	sort(a.begin(), a.end()); 
//
//	long long ans = 0; 
//	int l = 0, r = n - 1;
//	int last = 0; 
//	bool turn = false;
//
//	while (l <= r) {
//		if (!turn) {
//			ans += 1LL * (a[r] - last) * (a[r] - last);
//			last = a[r];
//			r--;
//		}
//		else {
//			ans += 1LL * (a[l] - last) * (a[l] - last);
//			last = a[l];
//			l++;
//		}
//		turn = !turn;
//	}
//
//	cout << ans << "\n";
//	return 0;
//}
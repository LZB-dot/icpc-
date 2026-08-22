//#include<iostream>
//#include<vector>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n, k;
//	cin >> n >> k;
//	vector<ll>nums(n);
//	if (n == 1)
//	{
//		cin >> nums[0];
//		if (nums[0] == 1) {
//			cout << nums[0] + k << endl;
//		}
//		else {
//			cout << nums[0] << endl;
//		}
//		return;
//	}
//	for (int i = 0; i < n; ++i){
//		cin >> nums[i];
//		nums[i] += nums[i] % (k + 1) * k;
//	}
//
//	for (ll i : nums) {
//		cout << i << " ";
//	}
//	cout << endl;
//	return;
//}
//
//int main() {
//	int T;
//	cin >> T;
//	while (T--) {
//		solve();
//	}
//	return 0;
//}


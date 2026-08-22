//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//
//	while (T--) {
//		int n;
//		cin >> n;
//
//
//		vector < pair<int, int> > nums(n); 
//		for (int i = 0; i < n; ++i) {
//			cin >> nums[i].first;
//			nums[i].second = i;
//		}
//
//		sort(nums.begin(), nums.end(), greater<pair<int, int>>());
//		string s(n, '0');
//
//
//		int i = 0;
//		while (i < n && nums[i].first == nums[0].first) 
//			++i;
//		
//
//		if (i == n) {
//			if (n % 2)
//				s.assign(n, '1');
//			cout << s << "\n";
//			continue;
//		}
//
//		if (i % 2 == 1) {
//			for (int k = 0; k < i; ++k)
//				s[nums[k].second] = '1';
//		}
//		else {
//			for (int k = i; k < n; ++k)
//				s[nums[k].second] = '1';
//		}
//
//		cout << s << endl;
//	}
//	return 0;
//}
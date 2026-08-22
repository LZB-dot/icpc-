//#include<iostream>
//#include<vector>
//#include<unordered_map>
//#include<string>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//
//	string s;
//	cin >> s;
//
//	unordered_map<int, int>mp;
//
//	for (char c : s)
//		mp[c - '0']++;
//
//	int ans = mp[4];
//
//	if (mp[2] == 0) {
//		cout << ans << "\n";
//		return;
//	}
//
//	int p1 = mp[2];
//
//	int p2 = mp[1] + mp[3];
//
//	int p3 = 0;
//	int cnt13 = 0; 
//	for (char c : s) {
//		if (c == '1' || c == '3') 
//			cnt13++;
//		else if (c == '2') 
//			p3 = min(p3 + 1, cnt13);
//		
//	}
//
//	ans += min({ p1, p2, p3 });
//	cout << ans << "\n";
//	return;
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
//

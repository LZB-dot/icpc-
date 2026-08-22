//#include<iostream>
//#include<vector>
//#include<cstring>
//#include<algorithm>
//#include<cmath>
//#include<unordered_set>
//#include<unordered_map>
//#include<queue>
//using namespace std;
//
//const int mod = 1e9 + 7;
//const int base = 499;
//const int MAXN = 1e5 + 10;
//typedef unsigned long long ull;
//typedef long long ll;
//
//vector<ull>power;
//vector<ull>hashs;
//
//ull cal(const string& s) {
//	ull ans = 0;
//	for (char c : s) 
//		ans = ans * base + c - 'A' + 1;
//	return ans;
//}
//
//void build(int n, const string& s) {
//	power.resize(n);
//	hashs.resize(n);
//
//	power[0] = 1;
//	for (int i = 1; i < n; ++i)
//		power[i] = power[i - 1] * base;
//	hashs[0] = s[0] - 'A' + 1;
//	for (int i = 1; i < n; ++i)
//		hashs[i] = hashs[i - 1] * base + s[i] - 'A' + 1;
//}
//
//ull getHash(int l, int r) {
//	ull res = hashs[r];
//	if (l > 0)
//		res -= hashs[l - 1] * power[r - l + 1];
//	return res;
//}
//
//int main() {
//	int n, k;
//	cin >> n >> k;
//
//	string s;
//	cin >> s;
//
//	build(n, s);
//
//	unordered_map<ull, int>mp;
//	for (int i = 0; i < n; ++i) {
//		int j = i + k - 1;
//		if (j >= n)
//			continue;
//		mp[getHash(i, j)]++;
//	}
//
//	int ans = 0;
//	for (auto& it : mp) {
//		if (it.second > 1)
//			ans++;
//	}
//	cout << ans << "\n";
//	return 0;
//}
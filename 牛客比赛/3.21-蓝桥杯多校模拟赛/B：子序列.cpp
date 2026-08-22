//#include<iostream>
//#include<vector>
//#include<cstring>
//#include<algorithm>
//#include<cmath>
//#include<unordered_set>
//using namespace std;
//
//const int mod = 1e9 + 7;
//const int base = 499;
//typedef unsigned long long ull;
//typedef long long ll;
//
//
//ull cal(string s) {
//	ull ans = 0;
//	for (char c : s)
//		ans = ans * base + c - '0' + 1;
//	return ans;
//}
//
//unordered_set<ull>target;
//void init() {
//	vector<string>ss = { "006","060","600","066","606","660","666","222" };
//	int i = 0;
//	for (string s : ss)
//		target.insert(cal(s));
//}
//
//
//
//int main() {
//	string s;
//	string t = "2026";
//	init();
//
//	ll ans = 0;
//	//3个2：C(3,4052)
//	ll p1 = 1LL * 4052 * 4051 * 4050 / 6 % mod;
//	//0和6随便选一个：C(3,4052)
//	ll p2 = 1LL * 4052 * 4051 * 4050 / 6 % mod;
//	ans = p1 + p2 % mod;
//
//	cout << ans << "\n";
//	return 0;
//}
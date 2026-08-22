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
//string s;
//int n;
//
//int dfs(int l, int r,int sum) {
//	if (l == r) 
//		return sum;
//	
//	if (l + 1 == r) 
//		return s[l + 1] == s[r] ? sum + 1 : sum;
//	
//	if (r - 1 == l)
//		return s[l] == s[r - 1] ? sum + 1 : sum;
//
//	int i = l, j = l;
//	int cur = 0;
//	while (i < r && j < r && s[i] == s[j])
//		++j;
//	swap(s[i], s[j]);
//	cur = sum + j - i + 1;
//	int p1=dfs(l+2, r, cur);
//
//	int x = r, y = r;
//	int tmp = 0;
//	while (x > l && y > l && s[x] == s[y])
//		--y;
//	swap(s[x], s[y]);
//	tmp = sum + x - y + 1;
//	int p2=dfs(l, r-2, tmp);
//
//	int p3=dfs(l+2, r-2, cur + tmp - sum);
//
//	return min(p1, max(p2, p3));
//}
//
//int main() {
//	cin >> s;
//	n = s.size();
//
//	int cnt[3] = { 0 };
//	for (char c : s) {
//		cnt[c - '0']++;
//	}
//	int target = (n  >> 1);
//	for (int i : cnt)
//		if (i > target) {
//			cout << "-1\n";
//			return 0;
//		}
//
//	char pre = s[0];
//	bool flag = 1;
//	for (int i = 1; i < n; ++i) {
//		if (pre == s[i]) {
//			flag = 0;
//			break;
//		}
//		pre = s[i];
//	}
//	if (flag) {
//		cout << "0\n";
//		return 0;
//	}
//
//	cout << dfs(0, n - 1, 0) << "\n";
//
//	return 0;
//}
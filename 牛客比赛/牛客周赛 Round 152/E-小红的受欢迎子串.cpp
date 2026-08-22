//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//
//	int n;
//	cin >> n;
//	string s;
//	cin >> s;
//
//	vector<int>pre1(n + 2, 0), pre2(n + 2, 0);
//	vector<int>suf1(n + 2, 0), suf2(n + 2, 0);
//
//	string a = "greet";
//	string b = "invite";
//
//	auto check = [&](const string& t, const string& w) {
//		int idx = 0;
//		int m = t.size();
//		for (char c : w) {
//			if (idx < m && t[idx] == c)
//				++idx;
//		}
//		return idx == m;
//	};
//
//	for (int i = 1; i <= n; ++i) {
//		pre1[i] = pre1[i - 1];
//		pre2[i] = pre2[i - 1];
//		
//		for (int k = 1; k <= 6; ++k) {
//			if (i - k >= 0) {
//				string t = s.substr(i - k, k);
//				if (check(t, a))
//					pre1[i] = max(pre1[i], k);
//				if (check(t, b))
//					pre2[i] = max(pre2[i], k);
//			}
//		}
//	}
//	
//	for (int i = n; i >= 1; --i) {
//		suf1[i] = suf1[i + 1];
//		suf2[i] = suf2[i + 1];
//
//		for (int k = 1; k <= 6; ++k) {
//			if (i + k - 1 <= n) {
//				string t = s.substr(i-1,k);
//				if (check(t, a))
//					suf1[i] = max(suf1[i], k);
//				if (check(t, b))
//					suf2[i] = max(suf2[i], k);
//			}
//		}
//	}
//
//	int ans = 0;
//	for (int i = 1; i <= n; ++i) {
//		int p1 = pre1[i] + suf2[i + 1];
//		int p2 = pre2[i] + suf1[i + 1];
//
//		ans = max({ p1,p2,ans });
//	}
//
//	cout << 11 - ans << "\n";
//
//	return 0;
//}
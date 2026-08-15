//#include<iostream>
//#include<vector>
//#include<unordered_map>
//#include<string>
//
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//	cin.ignore();
//
//	string s;
//	vector<vector<string>> sc(n);
//
//	vector<string> ans(n);
//	vector<int> pos(n, 0);
//
//	for (int i = 0; i < n; ++i) {
//		getline(cin, s);
//
//		string cur;
//		for (char c : s) {
//			if (c == ' ') {
//				sc[i].push_back(cur);
//				cur = "";
//			}
//			else
//				cur += c;
//		}
//		sc[i].push_back(cur);
//
//		string tmp;
//		for (string t : sc[i])
//			tmp += t[0];
//
//		ans[i] = tmp;
//	}
//
//
//	while (1) {
//		unordered_map<string, int>mp;
//		for (int i = 0; i < n; i++)
//			mp[ans[i]]++;
//
//		vector<int> q;
//		for (int i = 0; i < n; i++) {
//			if (mp[ans[i]] >= 2)
//				q.push_back(i);
//		}
//
//		if (q.empty())
//			break;
//
//		vector<string> tmp = ans;
//		for (int i : q) {
//			int p = pos[i];
//
//			int idx = 0;
//			for (int j = 0; j < p; ++j)
//				idx += sc[i][j].size();
//
//			tmp[i].erase(idx, 1);
//			tmp[i].insert(idx, sc[i][p]);
//
//			pos[i]++;
//		}
//		ans.swap(tmp);
//	}
//
//
//	for (string t : ans)
//		cout << t << "\n";
//
//	return 0;
//}
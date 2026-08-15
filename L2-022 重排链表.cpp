
////使用真实链表长度，若直接使用n会错，可能有无效点

//#include<iostream>
//#include<vector>
//#include<cstdio>
//using namespace std;
//
//const int MAXN = 1e5 + 10;
//pair<int, int> address[MAXN];  
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, start;
//	cin >> start >> n;
//
//	int a, b, c;
//	for (int i = 0; i < n; ++i) {
//		cin >> a >> b >> c;
//		address[a] = { b, c };
//	}
//
//	vector<int> list;
//	int nxt = start;
//	while (nxt != -1) {
//		list.push_back(nxt);
//		nxt = address[nxt].second;
//	}
//
//	vector<int> ans;
//	int i = 0, j = list.size() - 1;  
//	while (i <= j) {
//		if (i == j) {
//			ans.push_back(list[i++]);
//		}
//		else {
//			ans.push_back(list[j--]);
//			ans.push_back(list[i++]);
//		}
//	}
//
//	for (int k = 0; k < ans.size() - 1; ++k) 
//		printf("%05d %d %05d\n", ans[k], address[ans[k]].first, ans[k + 1]);
//	
//	printf("%05d %d -1\n", ans.back(), address[ans.back()].first);
//
//	return 0;
//}
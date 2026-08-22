//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<climits>
//#include<cstring>
//#include<unordered_set>
//#include<queue>
//using namespace std;
//
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<int>a(n + 1);
//
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//
//	vector<int> left(n + 1, 0), right(n + 1, 0);
//	vector<int> st;
//
//	//单调栈建立笛卡尔树
//	//左右孩子都比父亲小
//	//小压大
//	//栈存放的是当前节点的左孩子
//	for (int i = 1; i <= n; ++i) {
//		int last = 0;
//		while (!st.empty() && a[st.back()] < a[i]) {
//			last = st.back();
//			st.pop_back();
//		}
//
//		if (!st.empty()) {
//			// 如果栈不空，当前节点 i 是栈顶元素的右孩子
//			right[st.back()] = i;
//		}
//		// 被踢掉的节点里最大的那个，是当前节点 i 的左孩子
//		left[i] = last;
//
//		st.push_back(i);
//	}
//	int root = st.front();
//
//	vector<int>dep(n + 1, 0);
//	queue<int>q;
//	q.push(root);
//	int mx = 0;
//	dep[root] = 1;
//
//	while (!q.empty()) {
//		int u = q.front();
//		q.pop();
//
//		mx = max(mx, dep[u]);
//
//		if (left[u]) {
//			dep[left[u]] = dep[u] + 1;
//			q.push(left[u]);
//		}
//
//		if (right[u]) {
//			dep[right[u]] = dep[u] + 1;
//			q.push(right[u]);
//		}
//
//	}
//
//	cout << n - mx << "\n";
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//	while (T--)
//		solve();
//
//	return 0;
//}
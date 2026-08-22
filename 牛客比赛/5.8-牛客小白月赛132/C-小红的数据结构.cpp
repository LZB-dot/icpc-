//#include<iostream>
//#include<vector>
//#include<queue>
//#include<stack>
//using namespace std;
//
//int main() {
//
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, q;
//	cin >> n >> q;
//
//	stack<int>st;
//	queue<int>qu;
//
//	int ps, pq;
//
//	vector<int>a(n);
//	for (int i = 0; i < n; ++i)
//		cin >> a[i];
//
//	bool fs = 1, fq = 1;
//	int k = 0;
//	int op;
//	while (q--) {
//		cin >> op;
//		if (op == 1) {
//			int x;
//			cin >> x;
//			st.push(x);
//			qu.push(x);
//		}
//		else {
//			if (!fs && !fq)
//				continue;
//
//			ps = st.top();
//			st.pop();
//			pq = qu.front();
//			qu.pop();
//
//			if (ps != a[k])
//				fs = false;
//			if (pq != a[k])
//				fq = false;
//
//			++k;
//		}
//	}
//
//	if (fs && fq)
//		cout << "both\n";
//	else if (fs)
//		cout << "stack\n";
//	else if (fq)
//		cout << "queue\n";
//	else
//		cout << "-1\n";
//
//	return 0;
//}
//#include<iostream>
//#include<string>
//#include<vector>
//#include<unordered_set>
//#include<algorithm>
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//	vector<pair<int,string>>id(n);
//
//	unordered_set<int>st;
//
//	int x;
//	string s;
//	for (int i = 0; i < n; ++i) {
//		cin >> s;
//		id[i].second = s;
//		int k;
//		cin >> k;
//
//		while (k--) {
//			cin >> x;
//			st.insert(x);
//		}
//
//		id[i].first = st.size();
//		st.clear();
//	}
//
//	sort(id.begin(), id.end(), greater<pair<int,string>>());
//
//	if (id.size() == 1)
//		cout << id[0].second << " - -\n";
//	else if(id.size()==2)
//		cout << id[0].second << " " << id[1].second << " -\n";
//	else {
//		for (int i = 0; i < 3; ++i) {
//			if (i != 0)
//				cout << " " << id[i].second;
//			else
//				cout << id[i].second;
//		}
//		cout << "\n";
//	}
//
//	return 0;
//}
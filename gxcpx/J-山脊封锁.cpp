//#include<iostream>
//#include<vector>
//#include<cstdlib>
//#include<queue>
//#include<cstring>
//#include<cstdlib>
//#include<climits>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<ll>A(n + 1), B(n + 1);
//	ll L = LLONG_MAX, R = LLONG_MIN;
//
//	for (int i = 1; i <= n; ++i) {
//		cin >> A[i];
//		L = min(L, A[i]);
//		R = max(R, A[i]);
//	}
//
//	bool f = false;
//	for (int i = 1; i <= n; ++i) {
//		cin >> B[i];
//		if (B[i]<L || B[i]>R)
//			f = true;
//	}
//
//	if (f) {
//		cout << "-1\n";
//		return;
//	}
//
//	if (L == R) {
//		cout << "0\n";
//		return;
//	}
//
//
//	ll ans = 0;
//	for (int i = 1; i <= n; ++i)
//		ans += abs(B[i] - A[i]);
//
//	int cntAmin = 0, cntAmax = 0;
//	int idAmin = 0, idAmax = 0;
//	for (int i = 1; i <= n; ++i) {
//		if (A[i] == L) {
//			cntAmin++;
//			idAmin = i;
//		}
//		if (A[i] == R) {
//			cntAmax++;
//			idAmax = i;
//		}
//	}
//
//	int idBmin = 1, idBmax = 1;
//	int cntBmax = 0, cntBmin = 0;
//	for (int i = 1; i <= n; ++i) {
//		if (B[i] <= B[idBmin])
//			idBmin = i;
//		if (B[i] >= B[idBmax])
//			idBmax = i;
//	}
//
//	for (int i = 1; i <= n; ++i) {
//		if (B[i] == B[idBmin])
//			cntBmin++;
//		if (B[i] == B[idBmax])
//			cntBmax++;
//	}
//
//	bool need = false;
//	if (cntAmax == 1 && cntAmin == 1
//		&& cntBmax == 1 && cntBmin == 1
//		&& idAmax == idBmin && idAmin == idBmax)
//		need = true;
//
//	if (!need) {
//		cout << ans << "\n";
//		return;
//	}
//
//	if (n == 2) {
//		cout << "-1\n";
//		return;
//	}
//
//	ll remain = LLONG_MAX;
//	ll mx = B[idBmax], mi = B[idBmin];
//
//	for (int i = 1; i <= n; ++i) {
//		if (A[i] == L || A[i] == R)
//			continue;
//
//		ll p1 = abs(A[i] - mi) + abs(B[i] - mi) - abs(A[i] - B[i]);
//		ll p2 = abs(A[i] - mx) + abs(B[i] - mx) - abs(A[i] - B[i]);
//		remain = min({ remain, p1, p2 });
//	}
//
//	ans += remain;
//	cout << ans << "\n";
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
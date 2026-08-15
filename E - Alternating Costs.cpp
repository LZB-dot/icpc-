////#include<iostream>
////#include<vector>
////#include<string>
////#include<algorithm>
////#include<climits>
////using namespace std;
////
////typedef long long ll;
////
////int x[] = { -1,1,0,0 };
////int y[] = { 0,0,-1,1 };
////
////void solve() {
////	int A, B, X, Y;
////	cin >> A >> B >> X >> Y;
////
////	X = abs(X);
////	Y = abs(Y);
////
////	ll ans = 0;
////	
////	int mi = min(A, B);
////	int mx = max(A, B);
////
////	if (X == Y)
////		ans = mi * (X + Y);
////	else {
////		ans += mi * min(X, Y) *2;
////		
////		ll need = max(X, Y) - min(X, Y);
////		
////		ll p1 = (mi + mx) * (need / 2);
////		if (need & 1) {
////			if (X > Y)
////				p1 += A;
////			else
////				p1 += B;
////		}
////
////		ll p2 = 0, p3 = 0;
////		if (need & 1) {
////			ll cur = (need - 1) * 4;
////			ll cnt1 = cur + 1;
////			ll cnt2 = cur + 3;
////
////			if (X > Y) {
////				if (A > B)
////					p2 = cnt2 * mi;
////				else
////					p3 = cnt1 * mi;
////			}
////			else {
////				if (A > B)
////					p2 = cnt1 * mi;
////				else
////					p3 = cnt2 * mi;
////			}
////		}
////
////		ans += min({ p1,p2,p3 });
////	}
////
////
////	cout << ans << "\n";
////}
////
////int main() {
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////	int T;
////	cin >> T;
////
////	while (T--)
////		solve();
////
////
////	return 0;
////
////}
//
//#include<iostream>
//#include<algorithm>
//#include<cmath>
//
//using namespace std;
//
//typedef long long ll;
//
//ll cal(ll X, ll Y, ll A, ll B) {
//    ll diag = min(X, Y);
//    ll p1 = diag * 2 * min(A, B);
//
//    ll rem = max(X, Y) - diag;
//    ll p2 = (rem / 2) * min(A + B, 4 * min(A, B));
//
//    return p1 + p2;
//}
//
//void solve() {
//    ll A, B, X, Y;
//    cin >> A >> B >> X >> Y;
//
//    X = abs(X);
//    Y = abs(Y);
//
//    if ((X + Y) % 2 == 0)
//        cout << cal(X, Y, A, B) << "\n";
//    else {
//        ll p1 = A + cal(abs(X - 1), Y, B, A);
//        ll p2 = B + cal(X, abs(Y - 1), B, A);
//
//        cout << min(p1, p2) << "\n";
//    }
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    if (cin >> T) {
//        while (T--) {
//            solve();
//        }
//    }
//    return 0;
//}
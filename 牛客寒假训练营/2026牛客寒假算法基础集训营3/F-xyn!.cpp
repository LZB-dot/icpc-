////#include<iostream>
////#include<vector>
////#include<string>
////#include<climits>
////using namespace std;
////
////#define ll long long
//////
//////
//////ll gcd(ll a, ll b) {
//////    while (b != 0) {
//////        ll tmp = a % b; 
//////        a = b;       
//////        b = tmp;   
//////    }
//////    return a; 
//////}
//////
//////pair<ll, ll>s1(int n) {
//////    ll mi= LLONG_MAX;  
//////    pair<ll, ll>ans;
//////    ll limit = 10000; 
//////
//////    for (ll i = 1; i <= limit; ++i) {
//////        for (ll j = i + 1; j <= limit; ++j) {
//////            ll x = i * n;
//////            ll y = j * n;
//////
//////            if (gcd(x, y) != n) 
//////                continue;
//////
//////            ll tmp = x ^ y;
//////            if (mi > tmp) {
//////                mi = tmp;
//////                ans = { x,y };
//////            }
//////        }
//////    }
//////    return ans;
//////}
////
////int main() {
////
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////
////    //int N = 1000;
////    //for (int i = 1; i <= N; ++i) {
////    //    auto ans = s1(i);
////    //    cout << i << "\t\t";
////    //    cout << ans.first << "\t" << ans.second << "\t";
////    //    cout << (ans.first ^ ans.second) << "\t";
////
////    //    ll m = i;
////    //    while (m % 2 == 0) {
////    //        m /= 2;
////    //    }
////
////    //    int t = 0;
////    //    ll tmp = m;
////    //    while (tmp) {
////    //        t++;
////    //        tmp >>= 1;
////    //    }
////
////    //    ll a = (1LL << t); // 2^t
////    //    ll x = a * i;
////    //    ll y = (a + 1) * i;
////
////    //    cout << x<<"\t"<<y<<"\t"<<(x ^ y) << "\n";
////
////    //}
////
////    int T; 
////    cin >> T;
////    while (T--) { 
////        ll n;
////        cin >> n;
////
////        ll m = n;
////        while (m % 2 == 0) {
////            m /= 2;
////        }
////
////        int t = 0;
////        ll tmp = m;
////        while (tmp) {
////            t++;
////            tmp >>= 1;
////        }
////
////        ll a = (1LL << t); // 2^t
////        ll x = a * n;
////        ll y = (a + 1) * n;
////
////        cout << x << " " << y << "\n";
////       
////    }
////    return 0;
////}
//
//#include<iostream>
//using namespace std;
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//
//	while (T--) {
//		unsigned long long n;
//		cin >> n;
//		unsigned long long x = n << 32;
//		unsigned long long y = x | n;
//		cout << x << " " << y << "\n";
//	}
//}
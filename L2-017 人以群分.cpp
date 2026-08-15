//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//
//typedef long long ll;
//
//int main(){
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//    vector<ll> a(n); 
//
//    for (int i = 0; i < n; i++) {
//        cin >> a[i];
//    }
//
//    sort(a.begin(), a.end()); 
//
//    int m = n / 2;           
//    ll sum1 = 0, sum2 = 0;
//
//    for (int i = 0; i < m; i++) 
//        sum1 += a[i];
//
//    for (int i = m; i < n; i++) 
//        sum2 += a[i];
//
//    cout << "Outgoing #: " << n - m << "\n";
//    cout << "Introverted #: " << m << "\n";
//    cout << "Diff = " << sum2 - sum1 << "\n";
//
//    return 0;
//}
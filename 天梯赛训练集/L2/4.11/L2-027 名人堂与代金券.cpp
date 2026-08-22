//#include <iostream>
//#include <vector>
//#include <algorithm>
//
//using namespace std;
//
//typedef long long ll;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, g, k;
//    cin >> n >> g >> k;
//
//    vector<pair<int, string>>a(n);
//
//    ll sum = 0;
//    for (int i = 0; i < n; ++i) {
//        cin >> a[i].second >> a[i].first;
//        if (a[i].first >= g)
//            sum += 50;
//        else if (a[i].first >= 60)
//            sum += 20;
//    }
//
//    sort(a.begin(), a.end(), [](const pair<int, string>& a, const pair<int, string>& b) {
//        if (a.first == b.first)
//            return a.second < b.second;
//        return a.first > b.first;
//        });
//
//    cout << sum << "\n";
//    int rank = 1;
//    for (int i = 0; i < n; ++i) {
//        if (i == 0) 
//            rank = 1;
//        else {
//            if (a[i].first != a[i - 1].first) 
//                rank = i + 1;
//        }
//
//        if (rank > k)
//            break;
//        cout << rank << " " << a[i].second << " " << a[i].first << "\n";
//    }
//    return 0;
//}
//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    cout.tie(nullptr); 
//
//    int n;
//    cin >> n;
//    vector<pair<int, int>>a(n);
//    vector<int> num(n);
//
//    for (int i = 0; i < n; ++i) {
//        cin >> a[i].first;
//        num[i] = a[i].first; 
//        a[i].second = i;    
//    }
//
//    vector<pair<int, int>>tmp = a;
//    sort(tmp.begin(), tmp.end());
//    int medium = tmp[n >> 1].first;
//
//    sort(a.begin(), a.end(), 
//        [medium](const pair<int, int>& x, const pair<int, int>& y) {
//            int dx = abs(x.first - medium);
//            int dy = abs(y.first - medium);
//            return dx < dy;
//        });
//
//    int target = (n + 1) >> 1;
//    vector<int> res = num;
//
//    for (int i = 0; i < target; ++i) {
//        res[a[i].second] = medium; 
//    }
//
//    for (int num : res) {
//        cout << num << " ";
//    }
//    cout << endl;
//
//    return 0;
//}
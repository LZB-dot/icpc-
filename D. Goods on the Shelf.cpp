//#include<iostream>
//#include<vector>
//#include<cmath>
//#include<unordered_map>
//#include<unordered_set>
//#include<algorithm>
//using namespace std;
//
//const int MAXN = 2e5 + 10;
//
//struct Block {
//    int num;
//    int st;
//    int ed;
//};
//
//void solve() {
//    int n;
//    cin >> n;
//    vector<int> a(n);
//    for (int i = 0; i < n; ++i)
//        cin >> a[i];
//
//    vector<Block> b;
//    for (int i = 0; i < n; ++i) {
//        if (b.empty() || a[i] != b.back().num)
//            b.push_back({ a[i], i, i });
//        else
//            b.back().ed = i;
//    }
//
//    int start_sum = b.size();
//    vector<Block> sortb = b;
//    sort(sortb.begin(), sortb.end(), [](const Block& x, const Block& y) {
//        return x.num < y.num;
//        });
//
//    int unique_sum = 0;
//    vector<int> pos;
//
//    int m = sortb.size();
//    for (int i = 0; i < m; ) {
//        int j = i;
//        while (j < m && sortb[j].num == sortb[i].num)
//            ++j;
//
//        unique_sum++;
//
//        if (j == i + 1) {
//            i = j;
//            continue;
//        }
//
//        for (int k = i; k < j; ++k) {
//            int s = sortb[k].st;
//            int e = sortb[k].ed;
//            pos.push_back(s);
//            pos.push_back(e);
//            if (s - 1 >= 0)
//                pos.push_back(s - 1);
//            if (e + 1 < n)
//                pos.push_back(e + 1);
//        }
//        i = j;
//    }
//
//    if (start_sum == unique_sum) {
//        cout << "YES\n";
//        return;
//    }
//
//    if (start_sum - unique_sum > 4) {
//        cout << "NO\n";
//        return;
//    }
//
//    sort(pos.begin(), pos.end());
//    pos.erase(unique(pos.begin(), pos.end()), pos.end());
//
//    auto check = [&]() {
//        int sum = 0;
//        for (int i = 0; i < n; ++i) {
//            if (i == 0 || a[i] != a[i - 1])
//                ++sum;
//        }
//        return sum == unique_sum;
//        };
//
//    bool f = false;
//    m = pos.size();
//    for (int i = 0; i < m; ++i) {
//        for (int j = i + 1; j < m; ++j) {
//            swap(a[pos[i]], a[pos[j]]);
//
//            if (check()) {
//                cout << "YES\n";
//                f = 1;
//                return;
//            }
//
//            swap(a[pos[i]], a[pos[j]]);
//        }
//    }
//
//    if (!f)
//        cout << "NO\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(NULL);
//
//    int T;
//    cin >> T;
//
//    while (T--)
//        solve();
//
//    return 0;
//}
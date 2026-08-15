//#include <iostream>
//#include <vector>
//#include <queue>
//#include <climits>
//using namespace std;
//
//const int MAXN = 1e5 + 10;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//    vector<int> grid(MAXN, INT_MIN);
//    int x, y;
//
//    for (int i = 0; i < n; ++i) {
//        cin >> x >> y;
//        if (y > grid[x])
//            grid[x] = y;
//    }
//
//    deque<int> q;
//    for (int i = 0; i < MAXN; ++i) {
//        if (grid[i] == INT_MIN) 
//            continue;
//
//        while (!q.empty() && grid[q.back()] <= grid[i]) 
//            q.pop_back();
//        
//        q.push_back(i);
//    }
//
//    cout << "(" << q.front() << "," << grid[q.front()] << ")";
//    q.pop_front();
//
//    while (!q.empty()) {
//        cout << ",(" << q.front() << "," << grid[q.front()] << ")";
//        q.pop_front();
//    }
//    cout << "\n";
//
//    return 0;
//}
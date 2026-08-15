//#include<iostream>
//#include<vector>
//#include<cstring>
//#include<algorithm>
//#include<unordered_map>
//#include<climits>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 1e5 + 10;
//
//vector<unordered_map<int, int>> tree;
//vector<int> nums; 
//int n, k, m;
//
//inline int lowbit(int x) {
//    return x & -x;
//}
//
//void init() {
//    tree.resize(n + 1); 
//    for (int i = 1; i <= n; ++i) {
//        int val = nums[i];
//        int pos = i;
//        while (pos <= n) {
//            tree[pos][val]++;
//            pos += lowbit(pos);
//        }
//    }
//}
//
//void update(int pos, int o, int v) {
//    if (o == v) 
//        return; 
//
//    int p = pos;
//    while (p <= n) {
//        auto& mp = tree[p];
//        mp[o]--;
//        if (mp[o] == 0) 
//            mp.erase(o); 
//        p += lowbit(p);
//    }
//   
//    p = pos;
//    while (p <= n) {
//        tree[p][v]++;
//        p += lowbit(p);
//    }
//    nums[pos] = v; 
//}
//
//unordered_map<int, int> query(int p) {
//    unordered_map<int, int> cnt;
//    while (p > 0) {
//        for (auto& it : tree[p]) {
//            int val = it.first;
//            int c = it.second;
//            cnt[val] += c;
//        }
//        p -= lowbit(p);
//    }
//    return cnt;
//}
//
//int cal(int l, int r) {
//    unordered_map<int, int> mpr = query(r);
//    unordered_map<int, int> mpl = query(l - 1);
//
//    int cnt = 0;
//    for (auto& it : mpr) {
//        int val = it.first;
//        int cntr = it.second;
//
//        int cntl = mpl.count(val) ? mpl[val] : 0;
//        if (cntr - cntl > 0) 
//            cnt++;
//        
//    }
//    return cnt;
//}
//
//int search() {
//    int total = cal(1, n);
//    if (total < k) 
//        return -1;
//    
//
//    unordered_map<int, int> window; 
//    int left = 1, distinct = 0;
//    int ans= INT_MAX;
//
//    for (int right = 1; right <= n; ++right) {
//        int val = nums[right];
//
//        if (window[val] == 0) 
//            distinct++; 
//        
//        window[val]++;
//
//        while (distinct == k) {
//            ans = min(ans, right - left + 1);
//            int lval = nums[left];
//            window[lval]--;
//            if (window[lval] == 0) 
//                distinct--;
//            
//            left++;
//        }
//    }
//
//    return ans == INT_MAX ? -1 : ans;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr); 
//
//    cin >> n >> k >> m;
//    nums.resize(n + 1);
//    for (int i = 1; i <= n; ++i) 
//        cin >> nums[i];
//    
//
//    init(); 
//
//    while (m--) {
//        int op;
//        cin >> op;
//        if (op == 1) {
//            int p, v;
//            cin >> p >> v;
//            int o = nums[p];
//            update(p, o, v);
//        }
//        else {
//            int ans = search();
//            cout << ans << "\n";
//        }
//    }
//
//    return 0;
//}
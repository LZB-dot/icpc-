//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//const int MAXN = 200000 * 32 + 10;
//
//int trie[MAXN][2];
//int counts[MAXN];
//int cnt = 2; 
//
//void add(int x) {
//    int cur = 1;
//    counts[cur]++; 
//    for (int bit = 30; bit >= 0; --bit) {
//        int c = (x >> bit) & 1;
//        if (!trie[cur][c])
//            trie[cur][c] = cnt++;
//        cur = trie[cur][c];
//        counts[cur]++;
//    }
//}
//
//void del(int x) {
//    int cur = 1;
//    counts[cur]--;
//    for (int bit = 30; bit >= 0; --bit) {
//        int c = (x >> bit) & 1;
//        cur = trie[cur][c];
//        counts[cur]--;
//    }
//}
//
//int cal(int x) {
//    int mx = 0; 
//    int cur = 1;
//    for (int bit = 30; bit >= 0; --bit) {
//        int c = (x >> bit) & 1;
//        int tar = c ^ 1; 
//
//        if (trie[cur][tar] && counts[trie[cur][tar]] > 0) {
//            mx |= (1 << bit);
//            cur = trie[cur][tar];
//        }
//        else 
//            cur = trie[cur][c];
//        
//    }
//    return mx;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int q;
//    cin >> q;
//
//    add(0); 
//
//    while (q--) {
//        char op;
//        cin >> op;
//        int x;
//        cin >> x;
//
//        if (op == '+')
//            add(x);
//        else if (op == '-') 
//            del(x);
//        else 
//            cout << cal(x) << "\n";
//    }
//
//    return 0;
//}
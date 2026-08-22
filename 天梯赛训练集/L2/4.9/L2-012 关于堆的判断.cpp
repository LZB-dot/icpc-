//
//#include<iostream>
//#include<vector>
//#include<string>
//#include<cstdio>
//#include<algorithm>
//#include<cmath>
//#include<unordered_map>
//#include<unordered_set>
//#include<queue>
//
//using namespace std;
//
//int n, m;
//vector<int>min_heap;
//unordered_map<int, int>pos;
//
//void insert(int x) {
//    min_heap.push_back(x);
//    int i = min_heap.size() - 1;
//
//    while (i > 1 && min_heap[i] < min_heap[i >> 1]) {
//        pos[min_heap[i >> 1]] = i;
//        pos[min_heap[i]] = i >> 1;
//        swap(min_heap[i], min_heap[i >> 1]);
//        i >>= 1;
//    }
//    pos[x] = i;
//}
//
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> m;
//    min_heap.resize(1); 
//    min_heap[0] = -1e9;  
//    int x;
//    for (int i = 0; i < n; ++i) {
//        cin >> x;
//        insert(x);
//    }
//
//    while (m--) {
//        int x;
//        cin >> x;
//        string s1;
//        cin >> s1;
//
//        if (s1 == "is") {
//            cin >> s1;
//            if (s1 == "the") {
//                cin >> s1;
//                //24 is the root
//                if (s1 == "root")
//                    cout << (x == min_heap[1] ? "T" : "F") << "\n";
//                //46 is the parent of 23
//                else if (s1 == "parent") {
//                    cin >> s1;
//                    int y;
//                    cin >> y;
//                    cout << (min_heap[pos[y] >> 1] == x ? "T" : "F") << "\n";
//                }
//            }
//            //23 is a child of 10
//            else if (s1 == "a") {
//                cin >> s1;
//                cin >> s1;
//                int y;
//                cin >> y;
//                cout << (min_heap[pos[x] >> 1] == y ? "T" : "F") << "\n";
//            }
//        }
//        //26 and 23 are siblings
//        else if (s1 == "and") {
//            int y;
//            cin >> y;
//            cin.ignore();
//            getline(cin, s1);
//            int fx = pos[x] >> 1;
//            int fy = pos[y] >> 1;
//            cout << ((fx == fy && pos[x] != pos[y]) ? "T" : "F") << "\n";
//
//        }
//    }
//   
//    return 0;
//}
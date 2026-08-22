//#include<iostream>
//#include<vector>
//#include<unordered_map>
//#include<unordered_set>
//using namespace std;
//
//int n;
//vector<int>arr;  
//vector<int>idx; 
//vector<int>d; 
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n;
//    arr.resize(n + 1);
//    idx.resize(n + 1);
//    d.resize(n + 1);
//    unordered_map<int, int>mp;
//
//    for (int i = 1; i <= n; ++i) {
//        cin >> arr[i];
//        mp[arr[i]] = i;
//    }
//
//    for (int i = 1; i <= n; ++i)
//        cin >> idx[i];
//
//    for (int i = 1; i <= n; ++i)
//        cin >> d[i];
//
//    unordered_set<int> st;
//    for (int i = 1; i <= n; ++i) {
//        int x = d[idx[i]];//记录修改序列值
//
//        //如果答案序列未曾使用过该修改序列值
//        while (st.find(x) == st.end()) {
//            st.insert(x);     //插入答案序列
//            x = d[mp[x]];     //x继续追踪
//        }
//        cout << st.size() << " ";
//    }
//    cout << endl;
//
//    return 0;
//}
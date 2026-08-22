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
//int n;
//vector<int>post, middle;
//vector<int>ans;
//
//struct Node{
//    int pl, pr, ml, mr;
//};
//
//void bfs(int pl, int pr, int ml, int mr) {
//    
//    queue<Node>q;
//    q.push({ pl,pr,ml,mr });
//
//    while (!q.empty()) {
//        auto it = q.front();
//        q.pop();
//
//        int cpl = it.pl, cpr = it.pr;
//        int cml = it.ml, cmr = it.mr;
//
//        if (cpl > cpr || cml > cmr)
//            continue;
//
//        int root = post[cpr];//根节点
//        ans.push_back(root);
//
//        //在中序遍历找根节点位置
//        int mid = cml;
//        while (middle[mid] != root)
//            mid++;
//
//        int len = mid - cml;
//        q.push({ cpl, cpl + len - 1, cml, mid - 1 });
//        q.push({ cpl + len, cpr - 1, mid + 1, cmr });
//    }
//    
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n;
//    post.resize(n);
//    middle.resize(n);
//
//    for (int i = 0; i < n; ++i)
//        cin >> post[i];
//    for (int i = 0; i < n; ++i)
//        cin >> middle[i];
//
//    bfs(0, n - 1, 0, n - 1);
//    for (int i = 0; i < n; ++i) {
//        if (i != 0)
//            cout << " " << ans[i];
//        else
//            cout << ans[i];
//    }
//    cout << "\n";
//
//    return 0;
//}
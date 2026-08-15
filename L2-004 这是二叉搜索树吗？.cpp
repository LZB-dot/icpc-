//#include<iostream>
//#include<vector>
//#include<string>
//#include<cstdio>
//#include<algorithm>
//#include<cmath>
//#include<unordered_map>
//using namespace std;
//
//int n;
//vector<int>pre;
//vector<int>las;
//
//bool isBST(int l, int r) {
//    if (l >= r)
//        return true;
//
//    int root = pre[l];
//    int p = l + 1;
//
//    while (p <= r && pre[p] < root)
//        p++;
//
//    int mid = p - 1;
//
//    while (p <= r && pre[p] >= root) 
//        p++;
//
//    if (p != r + 1) 
//        return false;
//
//    return isBST(l + 1, mid) && isBST(mid + 1, r);
//}
//
//bool isMirBST(int l, int r) {
//    if (l >= r)
//        return true;
//
//    int root = pre[l];
//    int p = l + 1;
//    while (p <= r && pre[p] >= root)
//        ++p;
//
//    int mid = p - 1;
//
//    while (p <= r && pre[p] < root)
//        ++p;
//
//    if (p != r + 1)
//        return false;
//
//    return isMirBST(l + 1, mid) && isMirBST(mid + 1, r);
//}
//
//
//void getLastO(int l, int r) {
//    if (l > r)
//        return;
//
//    int root = pre[l];
//    int p = l + 1;
//
//    while (p <= r && pre[p] < root)
//        ++p;
//
//    int mid = p - 1;
//
//    getLastO(l+1, mid);
//    getLastO(mid + 1, r);
//    las.push_back(root);
//}
//
//void getMirLastO(int l, int r) {
//    if (l > r)
//        return;
//
//    int root = pre[l];
//    int p = l + 1;
//
//    while (p <= r && pre[p] >= root)
//        ++p;
//
//    int mid = p - 1;
//
//    getMirLastO(l+1, mid);
//    getMirLastO(mid + 1, r);
//    las.push_back(root);
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n;
//    pre.resize(n);
//
//    for (int i = 0; i < n; ++i)
//        cin >> pre[i];
//    
//    if (isBST(0, n - 1)) {
//        getLastO(0, n - 1);
//        cout << "YES\n";
//        for (int i = 0; i < n; ++i) {
//            if (i != n - 1)
//                cout << las[i] << " ";
//            else
//                cout << las[i] << "\n";
//        }
//    }
//    else if (isMirBST(0, n - 1)) {
//        getMirLastO(0, n - 1);
//        cout << "YES\n";
//        for (int i = 0; i < n; ++i) {
//            if (i != n - 1)
//                cout << las[i] << " ";
//            else
//                cout << las[i] << "\n";
//        }
//    }
//    else
//        cout << "NO\n";
//
//    
//    return 0;
//}
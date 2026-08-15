////给你一个长为 n(<= 1e5) 的上界数组 up（up[i] <= 1e5），
////求其最长前缀（设长度为 x），
////使得存在一个 1~x 的排列 p，满足 p[i] <= up[i]
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<queue>
//using namespace std;
//
//vector<int>up;
//int n, x;
//priority_queue<int>heap;
//
//int main() {
//	cin >> x >> n;
//	up.resize(n+1);
//
//	for (int i = 1; i <= n; ++i) 
//		cin >> up[i];
//	
//	for (int i = 1; i <= x; ++i)
//		heap.push(up[i]);
//
//	
//
//
//
//	return 0;
//}
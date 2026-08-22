//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//int main()
//{
//	int n;
//	cin >> n;
//	vector<int>dp(10, 0);
//	for (int i = 0; i < n; i++)
//	{
//		int A;
//		cin >> A;
//		int y = A % 10;
//		int x;
//		while (A >= 10)
//		{
//			A /= 10;
//		}
//		x = A;
//		dp[y] = max(dp[y], dp[x] + 1);
//	}
//	int len = 0;
//	for (int i = 0; i < 10; i++)
//		len = max(len, dp[i]);
//	cout << n - len << endl;
//	return 0;
//}
//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//int main() {
//
//	vector<int>ans;
//	for (int i = 102; i < 333; ++i) {
//		vector<int>cnt(10);
//		int tmp=i;
//		bool f = 0;
//		while (tmp) {
//			int c = tmp % 10;
//			tmp /= 10;
//			cnt[c]++;
//			if (cnt[c] > 1 || c == 0) {
//				f = 1;
//				break;
//			}
//		}
//
//		tmp = i * 2;		
//		while (tmp) {
//			int c = tmp % 10;
//			tmp /= 10;
//			cnt[c]++;
//			if (cnt[c] > 1 || c == 0) {
//				f = 1;
//				break;
//			}
//		}
//
//		tmp = i * 3;
//		while (tmp) {
//			int c = tmp % 10;
//			tmp /= 10;
//			cnt[c]++;
//			if (cnt[c] > 1 || c == 0) {
//				f = 1;
//				break;
//			}
//		}
//
//		if (!f) {
//			ans.push_back(i);
//			ans.push_back(i*2);
//			ans.push_back(i*3);
//
//		}
//			
//	}
//	for (int i = 0; i < ans.size(); ++i) {
//		if (i % 3 == 0 && i != 0)
//			cout << "\n";
//		cout << ans[i] << " ";
//	}
//
//
//	return 0;
//}
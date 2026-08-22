//#include<iostream>
//#include<vector>
//#include<string>
//using namespace std;
//
//const int MAX = 1e6;  // 字典树最大节点数
//const int N = 26;     // 每个节点的子节点数（26个小写字母）
//
//int trie[MAX][N];     // 字典树核心数组：trie[父节点][字符路径] = 子节点编号
//int pass[MAX];        // pass[i]表示经过节点i的字符串数量
//int ed[MAX];          // ed[i]表示以节点i为结尾的字符串数量
//int cnt;              // 节点计数器（初始为1，根节点是1）
//
//// 初始化字典树
//void Init() {
//    cnt = 1;  // 根节点固定为1
//    // 重置所有数组值为0
//    for (int i = 0; i < MAX; ++i) {
//        for (int j = 0; j < N; ++j)
//            trie[i][j] = 0;
//        ed[i] = 0;
//        pass[i] = 0;
//    }
//}
//
//// 插入字符串到字典树
//void Insert(const string& word) {
//    int cur = 1;  // 从根节点开始
//    pass[cur]++;  // 根节点的pass计数+1
//    for (char c : word) {
//        int path = c - 'a';  // 字符转成0-25的路径编号
//        // 如果当前路径没有子节点，分配新节点
//        if (trie[cur][path] == 0) {
//            trie[cur][path] = ++cnt;  // 用cnt分配新节点，不修改cur
//        }
//        // 移动到子节点
//        cur = trie[cur][path];
//        pass[cur]++;  // 子节点的pass计数+1
//    }
//    ed[cur]++;  // 字符串结束节点的ed计数+1
//}
//
//// 查询字符串出现的次数
//int search(const string& word) {
//    int cur = 1;
//    for (char c : word) {
//        int path = c - 'a';
//        // 路径不存在，说明字符串未插入过
//        if (trie[cur][path] == 0)
//            return 0;
//        cur = trie[cur][path];
//    }
//    // 返回结束节点的ed计数
//    return ed[cur];
//}
//
//// 查询以指定前缀开头的字符串数量
//int prefixCount(const string& pre) {
//    int cur = 1;
//    for (char c : pre) {
//        int path = c - 'a';
//        // 路径不存在，说明没有该前缀
//        if (trie[cur][path] == 0)
//            return 0;
//        cur = trie[cur][path];
//    }
//    // 返回前缀最后一个节点的pass计数
//    return pass[cur];
//}
//
//// 从字典树中删除指定字符串
//void remove(const string& word) {
//    // 先检查字符串是否存在，不存在直接返回
//    if (search(word) == 0)
//        return;
//
//    int cur = 1;
//    pass[cur]--;  // 根节点pass计数-1
//    for (char c : word) {
//        int path = c - 'a';
//        int child = trie[cur][path];
//        pass[child]--;  // 子节点pass计数-1
//
//        // 如果子节点的pass计数为0，说明没有字符串经过该节点，可删除
//        if (pass[child] == 0) {
//            trie[cur][path] = 0;  // 清空路径，相当于删除子节点
//            // 注意：这里不能直接return，需要继续遍历完所有字符（修复原错误）
//        }
//        cur = child;  // 移动到子节点
//    }
//    ed[cur]--;  // 最后更新结束节点的ed计数
//}

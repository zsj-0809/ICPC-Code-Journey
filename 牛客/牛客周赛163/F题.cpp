#include<bits/stdc++.h>
using namespace std;
const int N = 3e6 + 5;
int n, q, ch[N][26], id[N], cnt[N], idx;
// 插入字符串 s，编号为 i，初始数量为 c
void insert(string s, int i, int c) {
    int p = 0;
    for (char x : s) {
        int j = x - 'a';
        if (!ch[p][j])
            ch[p][j] = ++idx;
        p = ch[p][j];
    }
    id[p] = i;
    cnt[p] = c;
}
int query(string t) {
    int p = 0;
    int best_id = 0;         // 目前找到的最优字符串编号（初始为 0 表示未找到）
    int best_p = -1;         // 目前找到的最优节点编号（便于后续减数量）
    for (char x : t) {
        int j = x - 'a';
        if (!ch[p][j]) break;
        p = ch[p][j];
        // 如果该节点是某个字符串的结尾，且该字符串还有剩余数量
        if (id[p] != 0 && cnt[p] > 0) {
            best_id = id[p];   // 更新最优编号
            best_p = p;        // 更新最优节点
        }
    }
    if (best_id != 0) cnt[best_p]--;
    return best_id;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        string s;
        int c;
        cin >> s >> c;
        insert(s, i, c);
    }
    for (int i = 1; i <= q; i++) {
        string s;
        cin >> s;
        cout << query(s) << '\n';
    }
    return 0;
}

#include<bits/stdc++.h>
using namespace std;
map<char, int> c0; // c0 存储十六进制字符对应的二进制末尾 0 的个数
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    c0['2'] = 1, c0['4'] = 2, c0['6'] = 1, c0['8'] = 3,
    c0['A'] = 1, c0['C'] = 2, c0['E'] = 1,
    c0['a'] = 1, c0['c'] = 2, c0['e'] = 1;
    string s;
    int k, h0 = 0;
    cin >> s >> k;
    if (s == "0") {
        cout << "YES";
        return 0;
    }
    reverse(s.begin(), s.end());
    for (int i = 0; i < s.size(); ++i) {
        if (s[i] == '0')
            h0 += 4; // 十六进制 '0' 贡献 4 个二进制 0
        else {
            h0 += c0[s[i]];
            break;
        }
    }
    if (h0 >= k) cout << "YES";
    else cout << "NO";
    return 0;
}

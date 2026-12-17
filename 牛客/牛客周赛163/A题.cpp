#include<bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    char ca, cb;
    cin >> s >> ca >> cb;
    for (char c : s) {
        if (c != ca && c != cb) {
            cout << c;
            break;
        }
    }
    return 0;
}

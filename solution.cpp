#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cctype>

using namespace std;

int charToVal(char c) {
    if (isdigit(c)) return c - '0';
    if (islower(c)) return c - 'a' + 10;
    if (isupper(c)) return c - 'A' + 10;
    return 0;
}

char valToChar(int v) {
    if (v >= 0 && v <= 9) return v + '0';
    if (v >= 10 && v <= 35) return v - 10 + 'A';
    return '0';
}

int main() {
    int m, n, B;
    if (!(cin >> m >> n >> B)) return 0;
    string s1, s2;
    cin >> s1 >> s2;

    int w1 = m - 1;
    int w2 = n - 1;
    int W = max(w1, w2);

    string res = "";
    int carry = 0;
    for (int i = 0; i < W; ++i) {
        int v1 = (i < w1) ? charToVal(s1[w1 - 1 - i]) : 0;
        int v2 = (i < w2) ? charToVal(s2[w2 - 1 - i]) : 0;
        int sum = v1 + v2 + carry;
        res += valToChar(sum % B);
        carry = sum / B;
    }

    reverse(res.begin(), res.end());
    cout << res << endl;

    return 0;
}

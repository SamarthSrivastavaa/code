#include <iostream>
#include <vector>
#include <string>
using namespace std;

void computeLPS(string pat, vector<int>& lps) {
    int len = 0, i = 1;
    int m = pat.size();
    while (i < m) {
        if (pat[i] == pat[len]) {
            len++;
            lps[i] = len;
            i++;
        } else {
            if (len != 0)
                len = lps[len - 1];
            else {
                lps[i] = 0;
                i++;
            }
        }
    }
}

void KMP(string text, string pat) {
    int n = text.size(), m = pat.size();
    vector<int> lps(m, 0);
    computeLPS(pat, lps);
    int i = 0, j = 0;
    while (i < n) {
        if (pat[j] == text[i]) {
            i++;
            j++;
        }
        if (j == m) {
            cout << "Pattern found at index " << i - j << endl;
            j = lps[j - 1];
        } else if (i < n && pat[j] != text[i]) {
            if (j != 0)
                j = lps[j - 1];
            else
                i++;
        }
    }
}

int main() {
    string text = "ABABDABACDABABCABAB";
    string pat = "ABABCABAB";
    KMP(text, pat);
    return 0;
}

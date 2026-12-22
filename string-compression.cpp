// https://leetcode.com/problems/string-compression/
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int compress(vector<char>& chars) {
        if (chars.size() == 1) return 1;
        int i = 0;
        int j = 0;
        int k = 0;
        while (i < chars.size()) {
            while (i + 1 < chars.size() && chars[i + 1] == chars[i++]);
            if (i + 1 == chars.size()) {
                if (chars[i] == chars[i - 1]) i++;
            }
            if (i - j > 1) {
                int tmp = i - j;
                string tmpS = "";
                for (int l = 3; l >= 0; l--) {
                    int div = pow(10, l);
                    if (tmp / div != 0) {
                       tmpS.push_back((tmp / div) % 10 + '0'); 
                    }
                }
                tmp = k + 1 + tmpS.length();
                chars[k++] = chars[i - 1]; 
                int l = 0;
                while (k < tmp) {
                    chars[k++] = tmpS[l++];
                }
            } else {
                chars[k++] = chars[i - 1];
            }
            if (i + 1 == chars.size()) {
                chars[k++] = chars[i++];
            }
            j = i;
        }
        return k;
    }
};

int main() {
    auto sol = Solution();
    vector<char> chars = {'a', 'a', 'b', 'b', 'c', 'c', 'c'};
    cout << sol.compress(chars) << endl;
    chars = {'a', 'b', 'b', 'b', 'b', 'b', 'b', 'b', 'b', 'b', 'b', 'b', 'c'};
    cout << sol.compress(chars) << endl;
    chars = {'a'};
    cout << sol.compress(chars) << endl;
    return 0;
}


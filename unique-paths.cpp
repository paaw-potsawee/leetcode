// https://leetcode.com/problems/unique-paths
class Solution {
private:
    int cnr(int m, int n) {
        n = min(n, m - n);
        int g = gcd(n, m);

        int res = 1;
        for (int i = 0; i < n; i++) {
            int num = m - i;
            int den = i + 1;
            
            uint64_t g = gcd(res, den);
            res /= g;
            den /= g;
            
            res *= (num / den);
        }
        return res;
    }
public:
    int uniquePaths(int m, int n) {
        m = m - 1;
        n = n - 1;
        return cnr(m + n, m);
    }
};

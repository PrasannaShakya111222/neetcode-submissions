class Solution {
public:
    long long minEnd(int n, int x) {
        long long ans = x;
        long long num = n - 1;
        int bit = 0;
        while (num > 0) {
            if ((ans & (1LL << bit)) == 0) {
                if (num & 1) {
                    ans |= (1LL << bit);
                }
                num >>= 1;
            }
            bit++;
        }
        return ans;
    }
};
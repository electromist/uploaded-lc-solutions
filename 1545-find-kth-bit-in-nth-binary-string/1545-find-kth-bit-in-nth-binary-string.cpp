class Solution {
public:
    char findKthBit(int n, int k) {
        int m = k / (k & -k);
        int bit = ((m >> 1) & 1) ^ ((k & 1) == 0);
        return bit ? '1' : '0';
    }
};
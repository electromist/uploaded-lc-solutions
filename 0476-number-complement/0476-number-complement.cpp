class Solution {
public:
    int findComplement(int n) {
        int sz = 32 - __builtin_clz(n); 
        return n ^ ((1U << sz) - 1);
    }
};
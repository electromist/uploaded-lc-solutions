class Solution {
public:
    int minFlips(string s) {
        int n = s.size();
        s += s;
        
        int count1 = 0;
        int count2 = 0;
        int min_flips = INT_MAX;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] - '0' != i % 2) {
                count1++;
            } else {
                count2++;
            }
            if (i >= n) {
                if (s[i - n] - '0' != (i - n) % 2) {
                    count1--;
                } else {
                    count2--;
                }
            }
            if (i >= n - 1) {
                min_flips = min(min_flips, min(count1, count2));
            }
        }

        return min_flips;
    }
};
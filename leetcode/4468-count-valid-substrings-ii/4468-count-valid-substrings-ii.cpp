class Solution {
public:
    long long countValidSubstrings(string s) {
        string str1 = s;
        long long n = str1.size(), total = 0, invalid = -1,last_a = -1, last_ab = -1;
        for (long long i = 0; i < n; ++i) {
            if (str1[i] == 'a') last_a = i;
            if (str1[i] == 'b' && last_a != -1) last_ab = max(last_ab, last_a);
            if (str1[i] == 'c' && last_ab != -1) invalid = max(invalid, last_ab);
            total += (i - invalid);
        }
        return total;
 
    }
};
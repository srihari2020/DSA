class Solution {
public:
    long long countValidSubstrings(string s) {
        long long n = s.size();
        long long total = 0;
        long long invalid = -1; 
        for (long long i = 0; i < n; ++i) {
            
            if (i >= 2 && s[i-2] == 'a' && s[i-1] == 'b' && s[i] == 'c') {
                invalid = i-2;
            }
            
            total+= (i - invalid);
        }
        return total;
 
    }
};
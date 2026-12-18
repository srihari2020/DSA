class Solution {
public:
    int longestPalindrome(vector<string>& words) {
        unordered_map<string, int> mpp;
        for (auto &w : words) mpp[w]++;
        int count = 0;
        bool alreadyPalindrome = false;
        for (auto &it : mpp) {
            string w = it.first;
            int freq = it.second;
            string rev = w;
            reverse(rev.begin(), rev.end());
            if (w == rev) {
                count += (freq / 2) * 4;
                if (freq % 2 == 1) alreadyPalindrome = true;
            } else if (w < rev && mpp.count(rev)) {
                count += min(freq, mpp[rev]) * 4;
            }
        }
        if (alreadyPalindrome) count += 2;
        return count;
    }
};
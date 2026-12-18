class Solution {
public:
    static bool cmp(string a, string b){
        return (a+b) > (b + a);
    }

    string largestNumber(vector<int>& nums) {
        vector<string>arr;
        for(int each:nums) arr.push_back(to_string(each));
        sort(arr.begin(),arr.end(), cmp);
        string ans = "";
        for(string each: arr) ans += each;
        return ans[0] == '0'? "0": ans;

    }
};
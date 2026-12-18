class Solution {
public:
    vector<vector<string>> findMismatchedSegments(string s1, string s2) {
        vector<vector<string>>v;
        int n = s1.size();
        int i = 0;
        while(i <n){
            if(s1[i] != s2[i]){
                int a= i;
                while( i < n && s1[i] != s2[i]){
                    i++;
                }
                 string val1 = s1.substr(a, i-a);
                string val2 = s2.substr(a, i-a);
                v.push_back({val1, val2});
            }else{
                i++;
            }
           
        }
        return v;
        
    }
};
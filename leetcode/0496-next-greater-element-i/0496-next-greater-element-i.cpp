class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int>v;
        for(int i = 0; i<nums1.size(); i++){
            int j = 0;
            while(j < nums2.size() and nums2[j] != nums1[i]){
                j++;
            }
            bool found = false;
            for(int k = j +1 ; k < nums2.size(); k++){
                if(nums2[k] > nums1[i]){
                    v.push_back(nums2[k]);
                    found = true;
                    break;
                }
            }
            if(!found){
                v.push_back(-1);
            }
        }
        return v;
    }
};
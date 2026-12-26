class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool>v(101, false);
        vector<int>res;
        for(int i : bulbs){
            if(v[i] == false){
                v[i] = true;
            }else{
                v[i] = false;
            }
        }
        for(int i = 0; i < v.size(); i++){
            if(v[i]){
                res.push_back(i);
            }
        }
        return res;

        
    }
};
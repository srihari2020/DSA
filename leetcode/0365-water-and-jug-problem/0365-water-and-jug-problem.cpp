class Solution {
public:
    bool canMeasureWater(int x, int y, int target) {
        int val = gcd(x,y);
        if((x+y) < target)return false;
        bool res = (target % val == 0);
        return res;
    }
};
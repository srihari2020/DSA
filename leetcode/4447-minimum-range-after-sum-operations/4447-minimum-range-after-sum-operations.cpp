class Solution {
public:
    int minRange(int a, int b, int c) {
        auto q = {a,b,c};
        int m;
        int x = max(a,c);
        int y = max(b,c);
        int z = max(a,b);
        int p = min({a,b,c});
        int o = max({a,b,c});
        m = o-p;
        m = min({m,x,y,z});
        return m;
        
    }
};
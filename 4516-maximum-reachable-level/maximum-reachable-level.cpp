class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int ans = x;
        while(t>=0){
            if(x<70){
                t-=fastRate;
            }else{
                t-=slowRate;
            }
            if(t<0) break;
            x++;
        }
        if(x>100) return 100;
        return x;
    }
};
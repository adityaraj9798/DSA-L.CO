class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int tot=0;
        while(x<100){
            int cost=x<70? fastRate:slowRate;
            tot+=cost;
            if(tot>t)break;
            x++;
        }
        return x;
    }
};
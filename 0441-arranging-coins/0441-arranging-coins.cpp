class Solution {
public:
    int arrangeCoins(int n) {
        long long x=0;
        int idx=1;
        while(x<=n){
           x+=idx;
           idx++;
        }
        return idx-2;
    }
};
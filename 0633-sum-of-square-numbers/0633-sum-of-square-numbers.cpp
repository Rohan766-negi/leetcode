class Solution {
public:
    bool judgeSquareSum(int c) {
        long long last = 1;
        if(c==1||c==0){
            return true;
        }
        while (last * last <= c) {
            if(last*last==c){return true;}
            last++;
        }
        int st = 1;
        last-=1;
        while (st <= last) {
            long long a = (st * st);
            long long b = (last * last);
            if (a + b == c) {
                return true;
            } else if (a + b >c) {
                last--;
            } else {
                st++;
            }
        }
        return false;
    }
};
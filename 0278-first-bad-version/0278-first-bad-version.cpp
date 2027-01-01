// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        
        int i = 1; 
        int e = n;

        while(i < e){
            int mid = i + (e - i) / 2;

            if(isBadVersion(mid)){
                e = mid;
            }
            else{
                i = mid + 1;
            }
        }

        return i;
    }
};
class Solution {
public:
int fac(int n){
    int ans=0;
    for( int i=1; i<=n/2; i++){
        if(n%i==0){
            ans++;
        }
    }
    return ans;
}

bool isSquare(int n) {
    int x = sqrt(n);
    return x * x == n;
}
    int bulbSwitch(int n) {
        // int ans = 0;
        // for (int i = 1; i <= n; i++) {
        //     if (fac(i) % 2 == 0) {
        //         ans++;
        //     }
        // }
        // return ans;
        int ans=0;
         for( int i=1; i<=n; i++){
               if( isSquare(i)){
                ans++;
               }
         }
         return ans;
    }
};
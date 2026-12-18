class Solution {
    int solve(vector<int>& nums){
        int n=nums.size();
        int prev1=nums[0];
        int prev=0;

    for( int i=1; i<n; i++){
          int take=prev+nums[i];
          int ntake=prev1;
          int curr=max(take,ntake);

          prev=prev1;
          prev1=curr;

    }
  return prev1;

    }
public:
    int rob(vector<int>& nums) {
        if(nums.size()==1){
            return nums[0];
        }
         vector<int>first,second;
         for( int i=0; i<nums.size(); i++){
            if(i!=0){
                second.push_back(nums[i]);
            }
             if(i!=nums.size()-1){
                first.push_back(nums[i]);
            }
         }
         return max(solve(first),solve(second));
    }
};
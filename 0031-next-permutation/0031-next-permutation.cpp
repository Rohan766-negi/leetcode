class Solution {
public:
    void nextPermutation(vector<int>& nums) {
         int n = nums.size();
 
        if (n <= 1) {
            return;
        }
 
        int pivot = n - 2;
 
        
        while (pivot >= 0 && nums[pivot] >= nums[pivot + 1]) {
            pivot--;
        }
 
      
        if (pivot < 0) {
            sort(nums.begin(), nums.end());
            return;
        }
 
        int successor = pivot + 1;
 
        for (int index = pivot + 1; index < n; index++) {
           
            if (nums[index] > nums[pivot] && nums[index] <= nums[successor]) {
                successor = index;
            }
        }
 
        swap(nums[pivot], nums[successor]);
 
      
        sort(nums.begin() + pivot + 1, nums.end());
    }
};
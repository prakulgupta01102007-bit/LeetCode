class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        if(nums.size() ==1) {
            return 0;
        }
       int left =0;
       int right =0;
       for(int i=1;i<nums.size();i++) {
        right = right+nums[i];
       }
       if(left ==right) {
        return 0;
       }
       left = left + nums[0];
       right = right-nums[1];
       for(int i=1;i<nums.size()-1;i++) {
        if(left == right) {
         return i;
        }
        else {
            left = left+nums[i];
            right = right-nums[i+1];
        }
       }
       if(left==right) {
        return (nums.size()-1);
       }
       return -1;
    }
};
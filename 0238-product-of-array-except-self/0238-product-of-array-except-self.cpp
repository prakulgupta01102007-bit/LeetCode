class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int left =1;
        vector<int>right(nums.size());
        right[nums.size()-1] =1;
        for(int i=nums.size()-2;i>=0;i--) {
        right[i] = nums[i+1]*right[i+1];
        }
            
        vector<int> res(nums.size());
        for(int i=0;i<nums.size()-1;i++) {
          res[i] = left*right[i];
          left = left*nums[i];
        }
        res[nums.size()-1] = left;
        return res;
    }
};
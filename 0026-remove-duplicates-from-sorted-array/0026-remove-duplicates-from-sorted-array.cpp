class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int slow =0;
        int fast =1;
        if(nums.size() ==0) {
            return 0;
        }
        int k=1;
        while(fast<nums.size()) {
           if(nums[slow] ==nums[fast]) {
            fast++;
           }
           else {
            slow++;
            k++;
            nums[slow] = nums[fast];
            fast++;
           }
        }
    return k;
    }
};
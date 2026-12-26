class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
    int left =0;
    int minlen = INT_MAX;
    int currlen;
    int sum=0;
    int flag =0;
    for(int right =0;right<nums.size();right++) {
    sum += nums[right];
    while(sum >= target) {
    currlen = right-left + 1;
    minlen = min(currlen,minlen);
    sum -= nums[left];
    left++;
    flag =1;
    }
    }
    if(flag ==0) {
        return 0;
    }
    return minlen;
    }
    
};
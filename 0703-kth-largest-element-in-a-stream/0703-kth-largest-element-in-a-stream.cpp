class KthLargest {
public:
priority_queue<int, vector<int>,greater<int>> minHeap1;
int t;
    KthLargest(int k, vector<int>& nums) {
        priority_queue<int, vector<int>,greater<int>>minHeap(nums.begin(), nums.end());
        minHeap1 = minHeap;
        t =k;
    }
    
    int add(int val) {
        minHeap1.push(val);
        while(minHeap1.size()>t) {
            minHeap1.pop();
        }
        return minHeap1.top();
    }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */
class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        if(stones.size() == 1) {
            return stones[0];
        }
        priority_queue<int> maxHeap(stones.begin(),stones.end());
        int x,y;
        while(maxHeap.size() > 1) {
            x = maxHeap.top();
            maxHeap.pop();
            y = maxHeap.top();
            maxHeap.pop();
            if(x!=y) {
                maxHeap.push(x-y);
            }
        }
            if(maxHeap.size() == 1) {
               x = maxHeap.top();
               return x;
            }
            return 0;
    }
};
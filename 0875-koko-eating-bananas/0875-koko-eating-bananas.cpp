class Solution {
public:
     bool isPoss(const vector<int>& piles,int h,long long mid) {
        long long s=0;
          for(int x:piles)  {
          s = s + 1+ (x-1)/mid;
          } 
          if(s>h) {
            return false;
          }
          return true;
        }
    int minEatingSpeed(vector<int>& piles, int h) {
        
        int st = 1;
        long long end = *max_element(piles.begin(), piles.end());
        long long mid;
        int ans= end;
        while(st<=end) {
        mid = st + (end-st)/2;
        if(isPoss(piles,h,mid)) {
        ans = mid;
        end = ans - 1;
        }
        else {
            st = mid + 1;
        }
        }
        return ans;
    }
};
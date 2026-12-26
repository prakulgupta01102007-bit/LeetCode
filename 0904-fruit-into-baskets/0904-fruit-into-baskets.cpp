class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        if(fruits.size() == 1 || fruits.size() ==2) {
            return fruits.size();
        }
        int left =0;
        int n=0;
        unordered_map<int,int>m;
        int currlen;
        int maxlen = 0;
        for(int right=0;right<fruits.size();right++) {
        if(m[fruits[right]]==0) {
        m[fruits[right]]++;
        n++;
        }
        else {
            m[fruits[right]]++;
        }
        while(n>2) {
        if(m[fruits[left]] ==1 ) {
            m[fruits[left]] =0;
            n--;
            left++;
        }
        else {
            m[fruits[left]]--;
            left++;
        }
        }
        currlen = right-left+1;
        maxlen = max(currlen,maxlen);
        }
        return maxlen;
    }
};
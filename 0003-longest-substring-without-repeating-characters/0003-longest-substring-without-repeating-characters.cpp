class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left =0;
        unordered_map<char,int>m;
        int currlen;
        int maxlen = 0;
        for(int right =0;right<s.size();right++) {
        m[s[right]]++;
        while(m[s[right]] >1) {
            m[s[left]]--;
            if(m[s[left]] ==0) {
            m.erase(s[left]);
            }
            
            left++;
        }
        currlen = right -left +1;
        maxlen = max(maxlen,currlen);
        }
        return maxlen;
    }
};
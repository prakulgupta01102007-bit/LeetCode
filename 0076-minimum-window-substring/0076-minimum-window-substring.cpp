class Solution {
public:
    bool engulf(const unordered_map<char,int>& m1,const unordered_map<char,int>& m2) {
         for (const auto& t : m1) {
        
        if (m2.find(t.first) == m2.end() || m2.at(t.first) < t.second) {
            return false;
        }
    }
    return true;
}
    
    string minWindow(string s, string t) {
       vector<string> v;
    string y;
    int bestStart;
       unordered_map<char,int>m1,m2;
       for(auto x:t) {
        m1[x]++;
       }
       int left=0;
       int minlen = INT_MAX;
       int currlen;
       for(int i=0;i<s.size();i++) {
        m2[s[i]]++;
        while(engulf(m1,m2)) {
            currlen = i-left+1;
        if(currlen<minlen) {
    bestStart = left;
    minlen = currlen;
        }
            m2[s[left]]--;
            left++;
        
       }
    }
    return (minlen == INT_MAX) ? "" : s.substr(bestStart,minlen);
    }
};
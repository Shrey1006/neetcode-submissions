class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxsize = 0;
        int n = s.size();
        int j = 0;
        unordered_set<char> mp;
        for(int i=0; i<n;i++){
            while(mp.count(s[i]) != 0){
                mp.erase(s[j]);
                j++;
            }
            mp.insert(s[i]);
            maxsize = max(maxsize,i-j+1);
        }
        return maxsize;
    }
};

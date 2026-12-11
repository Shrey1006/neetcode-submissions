class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> res;
        for(auto& s : strs){
            vector<int> cnt(26,0);
            for(char c: s){
                cnt[c - 'a']++;
            }
            string st = to_string(cnt[0]);
            for(int i=1; i<26; i++){
                st += ',' + to_string(cnt[i]);
            }
            res[st].push_back(s);
        }
        vector<vector<string>> ans;
        for(auto i: res){
            ans.push_back(i.second);
        }
        return ans;
    }
};

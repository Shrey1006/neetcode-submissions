class Solution {
public:

    string encode(vector<string>& strs) {
        string ans = "";
        for(string s : strs){
            ans += '#' + to_string(s.size()) + '#' + s ;
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        int i=0;
        while(i<s.size()){
            if(s[i] == '#'){
                i++;
                int num = 0;
                
                while(i < s.size() && isdigit(s[i])) {
                    num = num * 10 + (s[i] - '0');
                    i++;
                }

                i++;

                string subStr = "";
                while(num>0){
                    subStr += s[i++];
                    num--;
                }
                ans.push_back(subStr);
            }
        }
        return ans;
    }
};

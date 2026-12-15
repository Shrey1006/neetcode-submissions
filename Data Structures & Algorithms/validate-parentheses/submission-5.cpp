class Solution {
public:
    bool isValid(string s) {
        stack<char> stk;
        int n = s.size();
        for(int i=0; i<n; i++){
            if(s[i] == '(' || s[i] == '{' || s[i] == '[') stk.push(s[i]);
            else{
                if(s[i] == ')' && !stk.empty() && stk.top() == '(') stk.pop();
                else if(s[i] == '}' && !stk.empty() && stk.top() == '{') stk.pop();
                else if(s[i] == ']' && !stk.empty() && stk.top() == '[') stk.pop();
                else return false;
            }
        }
        return stk.empty() ? true : false;
    }
};

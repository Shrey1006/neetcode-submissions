
class Solution {
public:
    int evalRPN(vector<string>& s) {
        stack<int> stk;

        for(int i = 0; i < s.size(); i++) {
            if(s[i] != "+" && s[i] != "-" && s[i] != "*" && s[i] != "/") {
                stk.push(stoi(s[i]));
            }
            else {
                int n1 = stk.top();
                stk.pop();

                int n2 = stk.top();
                stk.pop();

                if(s[i] == "+") stk.push(n2 + n1);
                else if(s[i] == "-") stk.push(n2 - n1);
                else if(s[i] == "*") stk.push(n2 * n1);
                else if(s[i] == "/") stk.push(n2 / n1);
            }
        }

        return stk.top();
    }
};

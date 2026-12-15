class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        stack<pair<int,int>> stk;
        int n = temp.size();
        vector<int> res(n,0);
        for(int i= n-1; i>=0; i--){
            if(stk.empty()){
                stk.push({temp[i],i});
                continue;
            }
            else{
                if(stk.top().first > temp[i]){
                    res[i] = stk.top().second - i;
                }else{
                    while(!stk.empty() && stk.top().first <= temp[i]){
                        stk.pop();
                    }
                    res[i] = stk.empty() ? 0 : stk.top().second - i;
                }
                stk.push({temp[i],i});
            }
        }
        return res;
    }
};

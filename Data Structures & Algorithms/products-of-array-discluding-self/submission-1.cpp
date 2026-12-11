class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prev = 1;
        int next = 1;
        vector<int> prevM(nums.size()), nextM(nums.size());
        prevM[0] = 1;
        nextM[nums.size()-1] = 1;
        for(int i=0; i<nums.size()-1; i++){
            prev *= nums[i];
            prevM[i+1] = prev;
        }
        for(int i=nums.size()-1; i>=1; i--){
            next *= nums[i];
            nextM[i-1] = next;
        }
        vector<int> ans(nums.size());
        for(int i=0; i<nums.size(); i++){
            ans[i] = prevM[i]*nextM[i];
        }
        return ans;
    }
};

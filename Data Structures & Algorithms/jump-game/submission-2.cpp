class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxjmp = 0, n = nums.size();
        for(int i=0; i<n; i++){
            if(i > maxjmp) return false;

            maxjmp = max(maxjmp, i + nums[i]);

            if(maxjmp >= nums.size()-1)
                return true;
        }
        return true;
    }
};

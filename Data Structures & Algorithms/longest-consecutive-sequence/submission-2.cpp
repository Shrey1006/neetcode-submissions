class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> mpp;
        for(int i=0; i<nums.size(); i++) mpp.insert(nums[i]);
        int maxSize = 0;
        for(int i=0; i<nums.size(); i++){
            if(mpp.count(nums[i]-1) == 1) continue;
            else{
                int currSize = 0;
                int num = nums[i];
                while(mpp.count(num++) == 1) currSize++;
                maxSize = max(maxSize, currSize);
            }
        }
        return maxSize;
    }
};

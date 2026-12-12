class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        priority_queue<pair<int,int>> pq;
        vector<int> res;
        for(int i=0; i<k; i++) pq.push({nums[i], i});
        res.push_back(pq.top().first);
        int l = 0;
        for(int r=k; r<nums.size(); r++){
            pq.push({nums[r], r});
            l++;
            while(pq.top().second < l) pq.pop();
            res.push_back(pq.top().first);
        }
        return res;
    }
};

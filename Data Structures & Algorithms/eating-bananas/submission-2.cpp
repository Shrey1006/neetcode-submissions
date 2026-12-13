class Solution {
public:
    bool poss(vector<int>& arr, long long t, int h){
        long long cnt =0;
        for(int i=0; i<arr.size(); i++){
            cnt += (arr[i] + t - 1)/t ;
        }
        return cnt <= h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        long long low = 1, high = *max_element(piles.begin(), piles.end());
        int ans = 0;
        while(low<=high){
            long long mid = (low+high)/2;

            if(poss(piles, mid, h)){
                ans = mid;
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        return ans;
    }
};

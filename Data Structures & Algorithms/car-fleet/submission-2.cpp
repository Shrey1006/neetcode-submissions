class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        if(position.size() == 1) return 1;
        
        vector<pair<int,double>> time;
        for(int i=0; i<position.size(); i++){
            double t = (double)(target - position[i]) / speed[i];
            time.push_back({position[i] ,t});
        }
        sort(time.begin(), time.end());
        
        int n = time.size();
        int carfleets = 1;
        double curtime = time[n-1].second;
        for(int i=n-2; i>=0; i--){
            double timereq = time[i].second; 
            if(timereq <= curtime ) continue;
            else if( timereq > curtime){
                curtime = timereq;
                carfleets++;
            }
        }
        return carfleets;
    }
};

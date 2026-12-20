class Twitter {
public:
    unordered_map<int,unordered_set<int>> followed;
    unordered_map<int, vector<pair<int,int>>> tweets;
    int timer = 0;

    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({timer++, tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        priority_queue<pair<int,int>> pq;
        for(auto &t : tweets[userId]) {
            pq.push(t);
        }
        for(auto id : followed[userId]) {
            for(auto &t : tweets[id]) {
                pq.push(t);
            }
        }
        vector<int> ans;
        while(!pq.empty() && ans.size() < 10) {
            ans.push_back(pq.top().second);
            pq.pop();
        }

        return ans;
    }
    
    void follow(int followerId, int followeeId) {
        if(followerId != followeeId)
            followed[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        followed[followerId].erase(followeeId);
    }
};

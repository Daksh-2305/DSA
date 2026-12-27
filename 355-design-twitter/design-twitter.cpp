class Twitter {
public:
    int timer = 0;
    unordered_map<int, vector<pair<int,int>>> tweets;
    unordered_map<int, set<int>> followList;

    Twitter() {
    }

    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({timer++, tweetId});
    }

    vector<int> getNewsFeed(int userId) {
        vector<pair<int,int>> temp;

        for(auto t : tweets[userId]){
            temp.push_back(t);
        }

        for(auto id : followList[userId]){
            for(auto t : tweets[id]){
                temp.push_back(t);
            }
        }

        sort(temp.rbegin(), temp.rend());

        vector<int> ans;

        for(int i = 0; i < temp.size() && i < 10; i++){
            ans.push_back(temp[i].second);
        }

        return ans;
    }

    void follow(int followerId, int followeeId) {
        if(followerId != followeeId)
            followList[followerId].insert(followeeId);
    }
    

    void unfollow(int followerId, int followeeId) {
        followList[followerId].erase(followeeId);
    }
}; 
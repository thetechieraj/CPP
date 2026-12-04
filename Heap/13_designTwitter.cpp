class Twitter {
public:
    int timer = 0;

    unordered_map<int, vector<pair<int, int>>> tweets;
    unordered_map<int, unordered_set<int>> following;

    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({timer++, tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        priority_queue<tuple<int, int, int>> pq;

        following[userId].insert(userId);

        for (int followee : following[userId]) {
            if (!tweets[followee].empty()) {
                int idx = tweets[followee].size() - 1;

                pq.push({
                    tweets[followee][idx].first,
                    followee,
                    idx
                });
            }
        }

        vector<int> ans;

        while (!pq.empty() && ans.size() < 10) {
            auto [time, user, idx] = pq.top();
            pq.pop();

            ans.push_back(tweets[user][idx].second);

            if (idx > 0) {
                pq.push({
                    tweets[user][idx - 1].first,
                    user,
                    idx - 1
                });
            }
        }

        return ans;
    }
    
    void follow(int followerId, int followeeId) {
        following[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        if (followerId == followeeId) return;

        following[followerId].erase(followeeId);
    }
};
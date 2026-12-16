
class Twitter {
public:

    int timer = 0;

    // userId -> {timestamp, tweetId}
    unordered_map<int, vector<pair<int,int>>> tweets;

    // followerId -> users followed
    unordered_map<int, unordered_set<int>> following;

    Twitter() {
    }

    void postTweet(int userId, int tweetId) {

        tweets[userId].push_back({timer++, tweetId});
    }

    vector<int> getNewsFeed(int userId) {

        vector<int> ans;

        // Max Heap: {timestamp, tweetId, userId, index}
        priority_queue<tuple<int,int,int,int>> pq;

        // Get followed users and include the user themselves
        unordered_set<int> users = following[userId];
        users.insert(userId);

        // Insert the latest tweet of each user
        for(int uid : users) {

            if(!tweets[uid].empty()) {

                int idx = tweets[uid].size() - 1;

                auto [time, id] = tweets[uid][idx];

                pq.push({time, id, uid, idx});
            }
        }

        // Extract 10 most recent tweets
        while(!pq.empty() && ans.size() < 10) {

            auto [time, id, uid, idx] = pq.top();
            pq.pop();

            ans.push_back(id);

            // Insert the previous tweet of this user
            if(idx > 0) {

                int prev = idx - 1;

                auto [t, tweet] = tweets[uid][prev];

                pq.push({t, tweet, uid, prev});
            }
        }

        return ans;
    }

    void follow(int followerId, int followeeId) {

        following[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {

        following[followerId].erase(followeeId);
    }
};

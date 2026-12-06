
class Twitter {
public:
    struct User {
        vector<vector<int>> posts;
    };

    map<int, User> users;
    map<int, unordered_set<int>> followees;

    int time = 0;

    Twitter() {}

    void postTweet(int userId, int tweetId) {
        users[userId].posts.push_back({time++, userId, tweetId});
    }

    vector<int> getNewsFeed(int userId) {
        priority_queue<vector<int>> pq;

        unordered_set<int> people = followees[userId];
        people.insert(userId);

        for (int id : people) {
            for (auto& tweet : users[id].posts) {
                pq.push(tweet);
            }
        }

        vector<int> feed;

        while (!pq.empty() && feed.size() < 10) {
            feed.push_back(pq.top()[2]);
            pq.pop();
        }

        return feed;
    }

    void follow(int followerId, int followeeId) {
        if (followerId == followeeId) return;
        followees[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {
        followees[followerId].erase(followeeId);
    }
};

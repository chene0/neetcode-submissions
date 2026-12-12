class Tweet {
public:
    int tweetId;
    int timestamp;
    Tweet* prevTweet;

    Tweet(int tweetId, int timestamp, Tweet* prevTweet):
        tweetId(tweetId), timestamp(timestamp), prevTweet(prevTweet) {}
};

struct LessTweet {
    bool operator()(Tweet* left, Tweet* right) {
        return left->timestamp < right->timestamp;
    }
};

class Twitter {
public:
    unordered_map<int, Tweet*> lastTweet;
    unordered_map<int, unordered_set<int>> followees;
    int timestamp;

    Twitter(): timestamp(0) {
        
    }
    
    void postTweet(int userId, int tweetId) {
        Tweet* newTweet = new Tweet(tweetId, timestamp, nullptr);
        ++timestamp;

        if (lastTweet.contains(userId)) {
            newTweet->prevTweet = lastTweet[userId];
        }

        lastTweet[userId] = newTweet;
    }
    
    vector<int> getNewsFeed(int userId) {
        unordered_set<int> users = followees[userId];
        users.insert(userId);


        priority_queue<Tweet*, vector<Tweet*>, LessTweet> pq;
        for (int user : users) {
            if (lastTweet.contains(user) && lastTweet[user] != nullptr) {
                pq.push(lastTweet[user]);
            }
        }

        vector<int> res;
        for (int i = 0; i < 10; ++i) {
            if (pq.empty()) {
                break;
            }

            Tweet* tweet = pq.top();
            pq.pop();

            res.push_back(tweet->tweetId);

            if (tweet->prevTweet != nullptr) {
                pq.push(tweet->prevTweet);
            }
        }

        return res;
    }
    
    void follow(int followerId, int followeeId) {
        if (!followees.contains(followerId)) {
            followees[followerId] = { followeeId };
        }
        else {
            followees[followerId].insert(followeeId);
        }
    }
    
    void unfollow(int followerId, int followeeId) {
        if (
            !followees.contains(followerId) ||
            !followees[followerId].contains(followeeId)
        ) {
            return;
        }

        followees[followerId].erase(followeeId);
    }
};

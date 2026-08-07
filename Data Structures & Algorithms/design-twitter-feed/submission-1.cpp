class Twitter {
public:
    Twitter() {

    }
    //users and their followers ( i am thinking of a list of lists)
    //implement a normal queue for current feeds of each user. (hashmap of user ids mapped to 
    //queues)



    
    void postTweet(int userId, int tweetId) {
        //add tweet to each users list including self. 
        auto search = users.find(userId);
        if (search == users.end()) {
            auto user_set = std::unordered_set<int>{userId};
            users[userId] = user_set;
        } 

        tweets.push_front(std::make_pair(userId, tweetId));
        
    }
    
    vector<int> getNewsFeed(int userId) {
        auto& user_set = users[userId];
        auto output = std::vector<int>{};
        for (const auto& tweet: tweets) {
            if (user_set.contains(tweet.first)) {
                output.push_back(tweet.second);
            }

            if (output.size() == 10) break;
        }
        return output;

    }
    
    void follow(int followerId, int followeeId) {
        users[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        if (followerId != followeeId) users[followerId].erase(followeeId);
        
    }
private: 
    std::unordered_map<int, std::unordered_set<int>> users;
    std::list<std::pair<int, int>> tweets;
    
};

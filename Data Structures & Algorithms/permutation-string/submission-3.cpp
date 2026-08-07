class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        auto s1_map = std::unordered_multiset<char>{};
        auto s2_map = std::unordered_multiset<char>{};

        if (s1.length() > s2.length()){
            return false;
        }

        for (const auto& n : s1) {        
            s1_map.insert(n);
        }

        auto start_it = s2.begin();
        auto cur_it = start_it;

        while (cur_it != s2.end()) {

            if (s1_map.contains(*cur_it)) {
                if (s1_map.size() == s2_map.size()) {
                    auto rem_it = s2_map.find(*start_it);
                    s2_map.erase(rem_it);
                    s2_map.insert(*cur_it);
                    if (s1_map == s2_map) {
                        return true;
                    }
                    ++start_it;
                    ++cur_it;
                } else {
                    s2_map.insert(*cur_it);
                    ++cur_it;
                    if (s1_map.size() == s2_map.size() && s1_map == s2_map) {
                        return true;
                    }    
                }
            } else {
                s2_map.clear();
                ++cur_it;
                start_it = cur_it;
            }
            

        } 
        return false;

    }
};

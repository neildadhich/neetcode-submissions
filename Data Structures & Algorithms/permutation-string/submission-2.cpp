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
            // std::cout << "printing map\n";
            // for (const auto &n : s2_map) {
            //     std::cout << n << '\n';
            // }
            // std::cout << "s1 size: " << s1_map.size() << '\n';
            // std::cout << "s2 size: " << s2_map.size() << '\n';
            // std::cout << "end map\n";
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

        // for (const auto& n : s2) {
        //     auto map_iterator = s2_map.find(n);
        //     if (map_iterator == s2_map.end()) {
        //         s2_map.insert({n, 1});
        //     } else {
        //         (map_iterator->second)++;
        //     }
        // }

        // for (const auto& [key, value] : s1_map) {
        //     auto map_iterator = s2_map.find(key);
        //     if (map_iterator == s2_map.end()) {
        //         return false;
        //     } else {
                
        //         if (value > map_iterator->second) {
        //             std::cout << map_iterator->first << map_iterator->second << "\n";
        //             return false;
        //         }
        //     }
        // }

        return false;

    }
};

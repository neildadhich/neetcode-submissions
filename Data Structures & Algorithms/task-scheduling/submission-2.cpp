class Solution {
public:
    //find the task that is valid, then also has the highest recent
    int leastInterval(vector<char>& tasks, int n) {
        int cur = 1;

        using T = std::tuple<int, int, char>;
        //tuple will be sorted based on length from last, number, name
        auto lam = [&cur](T left, T right) {
            auto [l_last, l_num, l_name] = left;
            auto [r_last, r_num, r_name] = right;
            if (l_num != r_num){
                return l_num < r_num;
            }
            if (l_last != r_last){
                return l_last > r_last;
            }

           

            return l_name > r_name;

        };
        auto count = std::vector<int>(26,0);
        for (auto const n : tasks) {
            count[static_cast<int>(n) - static_cast<int>('A')]++;
        }

        auto pq = std::priority_queue<T, std::vector<T>, decltype(lam)>{lam};
            for (int i = 0; i < 26; i++){
            if (count[i] != 0) {
                auto letter = static_cast<char>(static_cast<int>('A') + i);
                pq.push(std::make_tuple(-1000, count[i], letter));
            }
            
        }
        auto s = std::queue<T>{};
        while (!pq.empty() || !s.empty()) {
            if (!s.empty()) {
                auto [s_last, s_num, s_name] = s.front();
                while(cur - s_last > n) {
                    pq.push(s.front());
                    s.pop();
                    if (!s.empty()) {
                        std::tie(s_last, s_num, s_name) = s.front();
                    } else {
                        break;
                    }
                    

                }
            }
            
            if (!pq.empty()) {
                auto [last, num, name] = pq.top();
                std::cout << last << ' ' << num << ' ' << name << '\n';
                
                if (cur - last > n) {
                    last = cur;
                    num--;
                    pq.pop();
                    if (num != 0) {
                        s.push(std::make_tuple(last, num, name));
                    }
                }
                
            }
            cur++;
        }
        cur --;
        return cur;
        
    }
};

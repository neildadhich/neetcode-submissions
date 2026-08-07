class Solution {
public:
    int characterReplacement(string s, int k) {
        auto letter_array = std::vector<int>(26, 0);
        auto start = 0;
        auto longest_sequence = 0;
        auto cur = start;
        while (cur < s.size()) {
            letter_array[s[cur] - 'A']++;
            // std::cout << "START : " << s[start] << '\n';
            // for (auto const &n : letter_array) {
            //     std::cout << n << ' ';
            // }
            // std::cout << '\n' << "END : " << s[cur] << '\n';
            auto cur_size = cur - start + 1;
            auto majority = std::max_element(letter_array.begin(), letter_array.end());
            auto cur_replacements = cur_size - *majority;
            if (cur_replacements <= k) {
                longest_sequence = std::max(cur_size, longest_sequence);
            } else {
                letter_array[s[start] - 'A']--;
                start++;
            }
            cur++;
        }
        return longest_sequence;
    }
};

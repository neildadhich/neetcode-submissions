class Solution:
    def lengthOfLongestSubstring(self, s: str) -> int:
        #move the right pointer as far right and push into set 
        #then when you can't move it more, calculate the substring 
        #then move the left pointer till you the character is out of the set

        longest_substring = 0
        right = 0
        left = 0
        a = set()
        while right < len(s):
            if s[right] not in a:
                a.add(s[right])
            else:
                longest_substring = max(longest_substring, len(a))
                while s[right] in a:
                    print(a)
                    print(s[left])
                    a.discard(s[left])
                    left += 1
                a.add(s[right])
            right += 1 
        return max(longest_substring, len(a))
class Solution:
    def isPalindrome(self, s: str) -> bool:
        pointer1 = 0
        pointer2 = len(s) - 1
        is_palindrome = True
        while pointer1 <= pointer2:
            while pointer1 < len(s) and not s[pointer1].isalnum():
                pointer1 += 1
            while pointer2 >= 0 and not s[pointer2].isalnum():
                pointer2 -= 1

            if pointer1 < len(s) and pointer2 >= 0 and s[pointer1].lower() != s[pointer2].lower():
                return False
            pointer1 += 1
            pointer2 -= 1
        return is_palindrome
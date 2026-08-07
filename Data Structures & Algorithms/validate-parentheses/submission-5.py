class Solution:
    def isValid(self, s: str) -> bool:
        dictionary = { 
            ")": "(", 
            "}": "{",
            "]": "["
        }
        stack = []
        for char in s: 
            if char in dictionary.values():
                stack.append(char)
            elif char in dictionary.keys():
                popped = None
                if stack:
                    popped = stack.pop()
                print(f"{popped},{dictionary[char]}")
                if popped != dictionary[char]:
                    return False

        if not stack: 
            return True
        else:
            return False
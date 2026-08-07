class Solution:
    def evalRPN(self, tokens: List[str]) -> int:
        stack = []
        operations = set(["*", "-", "+", "/"])
        for i in tokens:
            cur = 0
            cur2 = 0

            if i not in operations: 
                stack.append(i)
            else:
                cur = int(stack.pop())
                cur2 = int(stack.pop())
                if i == "*":
                    stack.append(cur2 * cur)
                elif i == "-":
                    stack.append(cur2 - cur)
                elif i == "+":
                    stack.append(cur2 + cur)
                elif i == "/":
                    stack.append(cur2 / cur)
            
        return int(stack.pop())


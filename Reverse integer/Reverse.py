class Solution:
    def reverse(self, x: int) -> int:
        INT_MAX = 2**31 - 1
        INT_MIN = -2**31

        rev = 0
        while x != 0:
            digit = int(x % 10) if x > 0 else int(x % -10)
            x = int(x / 10)  # truncate toward zero

            if rev > INT_MAX // 10 or (rev == INT_MAX // 10 and digit > 7):
                return 0
            if rev < INT_MIN // 10 or (rev == INT_MIN // 10 and digit < -8):
                return 0

            rev = rev * 10 + digit

        return rev

if __name__ == "__main__":
    sol = Solution()
    x = int(input("Enter an integer: "))
    result = sol.reverse(x)
    print(f"Reversed integer: {result}")

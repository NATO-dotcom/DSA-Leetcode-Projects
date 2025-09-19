class Solution:
    def isPalindrome(self, x: int) -> bool:
        if x < 0 or (x % 10 == 0 and x != 0):
            return False

        rev = 0
        while x > rev:
            digit = x % 10
            rev = rev * 10 + digit
            x //= 10

        return x == rev or x == rev // 10


if __name__ == "__main__":
    sol = Solution()
    x = int(input("Enter an integer: "))

    if sol.isPalindrome(x):
        print(f"{x} is a palindrome")
    else:
        print(f"{x} is not a palindrome")

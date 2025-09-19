#include <stdio.h>
#include <stdbool.h>


bool isPalindrome(int x) {
        if (x < 0 || (x % 10 == 0 && x != 0)) return false;

        int rev = 0;
        while (x > rev) {
            int digit = x % 10;
            rev = rev * 10 + digit;
            x /= 10;
        }
        return (x == rev || x == rev / 10);
    }

int main(){
    int x;
    printf("Enter an integer: ");
    scanf("%d", &x);

    if (isPalindrome(x))
        printf("%d is a palindrome\n", x);
    else
        printf("%d is not a palindrome\n", x);

    return 0;
}

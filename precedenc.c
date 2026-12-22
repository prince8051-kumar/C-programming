#include <stdio.h>

int main() {
    long long num, original, reversed = 0, remainder;

    printf("Enter a large integer: ");
    scanf("%lld", &num);

    // Negative numbers are not palindromes
    if (num < 0) {
        printf("%lld is not a palindrome.\n", num);
        return 0;
    }

    original = num;

    // Reverse the number
    while (num != 0) {
        remainder = num % 10;
        reversed = reversed * 10 + remainder;
        num /= 10;
    }

    // Check if original and reversed match
    if (original == reversed) {
        printf("%lld is a palindrome.\n", original);
    } else {
        printf("%lld is not a palindrome.\n", original);
    }

    return 0;
}

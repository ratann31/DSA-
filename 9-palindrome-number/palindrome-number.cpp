
class Solution {
public:
    bool isPalindrome(int x) {

        // Negative numbers cannot be palindrome
        // Numbers ending in 0 cannot be palindrome (except 0)
        if (x < 0 || (x % 10 == 0 && x != 0))
            return false;

        int rev = 0;

        while (x > rev) {
            rev = rev * 10 + x % 10;
            x /= 10;
        }

        // Even digits: x == rev
        // Odd digits: x == rev / 10 (ignore middle digit)
        return x == rev || x == rev / 10;
    }
};

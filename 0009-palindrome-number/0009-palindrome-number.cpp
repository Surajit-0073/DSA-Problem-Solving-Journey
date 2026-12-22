class Solution {
public:
    bool isPalindrome(int x) {
        int temp = x;
        long long rev = 0;

        while(x > 0){
            int lastDigit = x % 10;
            rev = rev * 10 + lastDigit;
            x = x/10;
        }
        if(rev == temp){
            return true;
        }
        else{
            return false;
        }

        
    }
};
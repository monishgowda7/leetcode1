class Solution {
public:
    bool isPalindrome(int x) {
        
        if(x < 0) return false;

        int copy = x;
        int po = 10;
        long int ans = 0;

        while(copy > 0){
            long int last = copy%10;
            ans = ans*po + last;
            copy/=10;
        }
        if(ans == x) return true;
        else return false;
    }
};
class Solution {
public:
    bool isPalindrome(int x) {
        if (x<0) return false;
        int original=x;
        long rev=0;
        while(x!=0){
            int temp=x%10;
            rev=rev*10+temp;
            x/=10;
        }
        if(rev==original){
            return true;
        }
        else{
            return false;
        }
        
    }
};
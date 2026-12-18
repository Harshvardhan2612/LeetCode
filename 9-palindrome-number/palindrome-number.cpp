class Solution {
public:
    bool isPalindrome(int x) {
        long long reverse=0;
        int original=x;
        if(x<0 || (x%10==0 && x!=0)){
            return false;
        }
        while(x>0){
            int last_digit=x%10;
            reverse = reverse*10+last_digit;
            x=x/10;
        }

        return(reverse==original);
    }
};
class Solution {
public:
    int reverse(int x) {
        if (x == INT_MIN) {
            return 0;
        }
        int rev=0;
        int num = abs(x);
        while(num>=1){
            int last_digit = num % 10;
            if((rev>INT_MAX/10 || (rev==INT_MAX/10 && last_digit>7))){
                return 0;
            }
            rev = rev * 10 + last_digit;
            num = num / 10;
            
        }
        if(x>=0){ 
            return rev;}
        else{
            return -rev;}
        }   
}; 

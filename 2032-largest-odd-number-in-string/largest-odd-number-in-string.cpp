class Solution {
public:
    string largestOddNumber(string num) {
        string s;
        int n;
        for(int i=num.size()-1; i>=0;i--){
            if(num[i]%2!=0){
                n=i;
                break;
            }
        }
        while(n>=0){
            s.push_back(num[n]);
            n--;
        }
        reverse(s.begin(), s.end());
        return s;
    }
};
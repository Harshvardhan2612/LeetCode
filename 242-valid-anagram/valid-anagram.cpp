class Solution {
public:
    bool isAnagram(string s, string t) {
        /*int counts=0;
        int countt=0;*/
        if(s.size()!=t.size()) return false; /*{
            for(int i=0; i<s.size(); i++){
                counts = counts + (int)s[i];
                countt = countt + (int)t[i];
            }
            return(counts==countt);
        }
        else return false; */
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());
        if(s==t) return true;
        return false;
    }
};
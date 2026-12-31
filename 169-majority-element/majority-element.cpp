class Solution {
public:
    int majorityElement(vector<int>& nums) {
            sort(nums.begin(), nums.end());
            int occurance=1;
            int ans=nums[0];
            for(int i=0; i<(int)nums.size()-1; i++){
                if(nums[i]==nums[i+1]){
                    occurance+=1;
                }
                else{
                    occurance=1;
                }
                if(occurance>(nums.size()/2)){
                    ans = nums[i];
                }
            }
            return ans;
    }
};
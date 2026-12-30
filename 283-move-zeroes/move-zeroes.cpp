class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n=nums.size();
        int i;
        for(i=0; i<n; i++){
            if(nums[i]==0){
                break;
            }
        }
        for(int j=i+1; j<n; j++){
            if(nums[j]!=0){
                swap(nums[i], nums[j]);
                i++;
            }  
        }   
    }
};
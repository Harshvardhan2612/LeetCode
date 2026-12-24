class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int I;
        int J;
        for(int i=0; i<nums.size(); i++){
            int sum = target;
            sum = sum - nums[i];
            for(int j=0; j<nums.size(); j++){
                 if (j != i) {
                    if (nums[j] == sum) {
                        I = i;
                        J = j;
                        break;
                    }
                }
            }
        }
        return {I,J};
        
    }

};
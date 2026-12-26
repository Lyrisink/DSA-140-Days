class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int best_sum = INT_MIN;
        int sum = 0;
        for(int i = 0; i<nums.size(); i++){
            sum += nums[i];
            best_sum = max(sum, best_sum);
            if(sum<0) sum = 0;
        }
        return best_sum;
    }
};
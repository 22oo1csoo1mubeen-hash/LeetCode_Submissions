class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int maxi = 0;
        int left = 0;
        int count = 0;
        int zero_index = -1;

        for(int right=0; right<n; right++){

            if(nums[right] == 0){
                count++;

                if(count == 2){
                    left = zero_index + 1;
                    count = 1;
                }

                zero_index = right;
            }

            maxi = max(maxi,right-left);
        }

        return maxi;
    }
};
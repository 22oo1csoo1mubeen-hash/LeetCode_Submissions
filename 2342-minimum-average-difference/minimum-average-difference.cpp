class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = 0;
        long long left_sum = 0;
        long long mini = LLONG_MAX;
        int ans = 0;

        for(auto it : nums)
            total += it;

        for(int i = 0; i < n; i++){
            left_sum += nums[i];

            long long right_sum = total - left_sum;

            long long left_avg = left_sum / (i + 1);
            long long right_avg = 0;

            if(i != n - 1)
                right_avg = right_sum / (n - i - 1);

            long long diff = abs(left_avg - right_avg);

            if(diff < mini){
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};
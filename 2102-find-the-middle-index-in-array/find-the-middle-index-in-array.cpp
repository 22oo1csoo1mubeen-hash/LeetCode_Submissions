class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mp;
        int sum = 0;
        int left_sum, right_sum;

        for(int i=0; i<n; i++){
            sum+=nums[i];
            mp[i] = sum;
        }

        for(int i=0; i<n; i++){
            if(i == 0){
                left_sum = 0;
                right_sum = mp[n-1]-mp[i];
            }
            else if(i == n-1){
                left_sum = mp[i-1];
                right_sum = 0;
            }
            else{
                left_sum = mp[i-1];
                right_sum = mp[n-1]-mp[i];
            }

            if(left_sum == right_sum)
                return i;
        }

        return -1;
    }
};
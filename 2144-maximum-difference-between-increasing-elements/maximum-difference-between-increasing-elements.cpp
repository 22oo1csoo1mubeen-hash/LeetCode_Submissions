class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int n = nums.size();
        int maxi = 0;
        int diff = 0;

        for(int i=n-1; i>0; i--){
            for(int j=i-1; j>=0; j--){
                diff = nums[i]-nums[j];
                maxi = max(maxi,diff);
            }
        }

        if(maxi == 0) return -1;
        return maxi;
    }
};
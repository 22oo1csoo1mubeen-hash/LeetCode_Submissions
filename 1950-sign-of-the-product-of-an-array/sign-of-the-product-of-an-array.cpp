class Solution {
public:
    int arraySign(vector<int>& nums) {
        int n = nums.size();
        int zero = 0;
        int count = 0;

        for(auto it : nums){
            if(it<0) count++;
            if(it == 0) zero=1;
        }

        if(zero) return 0;
        if(count%2 == 0) return 1;
        return -1;
    }
};
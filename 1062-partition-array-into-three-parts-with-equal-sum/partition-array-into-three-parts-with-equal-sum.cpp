class Solution {
public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        int n = arr.size();
        int sum = 0;

        for(auto it: arr)
            sum+=it;

        int temp_sum = 0;
        int count = 0;

        if(sum%3 == 0){
            for(int i=0; i<n; i++){
                temp_sum+=arr[i];
                if(temp_sum == sum/3){
                    count++;
                    temp_sum = 0;
                }
            }
        }

        return count>=3;
    }
};
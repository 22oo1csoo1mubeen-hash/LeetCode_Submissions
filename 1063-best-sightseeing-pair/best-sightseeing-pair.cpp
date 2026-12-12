class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        int n = values.size();
        int maxi = values[0];
        int maxi_index = 0;
        int max_score = 0;

        for(int i=1; i<n; i++){
            max_score = max(max_score,(maxi + values[i] + maxi_index - i));

            if(values[i]+i >= maxi+maxi_index){
                maxi = values[i];
                maxi_index = i;
            }
        }

        return max_score;
    }
};
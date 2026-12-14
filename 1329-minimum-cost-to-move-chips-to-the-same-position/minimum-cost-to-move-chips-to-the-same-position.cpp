class Solution {
public:
    int minCostToMoveChips(vector<int>& position) {
        int even = 0;
        int odd = 0;

        for(auto it : position){
            if(it%2 == 0) even++;
            else odd++;
        }

        if(even>odd) return odd;
        else if(odd>even) return even;
        else return even;
    }
};
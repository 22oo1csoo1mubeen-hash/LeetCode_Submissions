class Solution {
public:
    int heightChecker(vector<int>& heights) {
        map<int,int> mp;

        for(auto it : heights){
            mp[it]++;
        }

        int i = 0;
        int count = 0;

        for(auto it : mp){
            while(it.second > 0){
                if(heights[i] != it.first)
                    count++;

                i++;
                it.second--;
            }
        }

        return count;
    }
};
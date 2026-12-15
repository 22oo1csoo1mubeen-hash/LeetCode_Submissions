class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
        unordered_map<int,int> mp;
        vector<int> temp(2,0);

        for(auto it : nums)
            mp[it]++;
        
        for(auto it : mp){
            if(it.second%2 == 0) temp[0]+=it.second/2;
            else if(it.second == 1) temp[1]++;
            else{
                temp[0]+=it.second/2;
                temp[1]++;
            }
        }

        return temp;
    }
};
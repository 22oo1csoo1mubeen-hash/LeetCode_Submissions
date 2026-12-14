class Solution {
public:
    int findLucky(vector<int>& arr) {
        int maxi = -1;
        unordered_map<int,int> mp;

        for(auto it: arr){
            mp[it]++;
        }

        for(auto it: mp){
            if(it.first == it.second)
                maxi = max(maxi,it.first);
        }

        return maxi;
    }
};
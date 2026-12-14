class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        int n = arr.size();
        vector<int> temp = arr;
        unordered_map<int,int> mp;
        sort(temp.begin(),temp.end());
        int rank = 1;

        if(n==0) return arr;
        mp[temp[0]] = rank;
        for(int i=1; i<n; i++){
            if(temp[i] != temp[i-1]) rank++;
            mp[temp[i]] = rank;
        }

        for(int i=0; i<n; i++){
            arr[i] = mp[arr[i]];
        }

        return arr;
    }
};
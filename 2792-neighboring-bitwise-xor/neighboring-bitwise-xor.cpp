class Solution {
public:
    bool doesValidArrayExist(vector<int>& derived) {
        int n = derived.size();
        int value = derived[0];

        for(int i=1; i<n; i++){
            value = value ^ derived[i];
        }

        if(value == 0)
        return true;
        else
        return false;
    }
};
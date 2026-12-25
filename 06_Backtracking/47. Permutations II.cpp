class Solution {
public:
    void permute(int i , vector<int>&curr, vector<vector<int>>&result)
    {
        if(i==curr.size()) 
        {
            result.push_back(curr);
            return ;
        }
        unordered_set<int> used; // track values already placed at index i
        for(int j = i ; j<curr.size() ; j++)
        {   
            if(used.count(curr[j]))continue;
            used.insert(curr[j]);
            // pick
            swap(curr[i],curr[j]);
            // next permute
            permute(i+1 , curr ,result);
            // unpick
            swap(curr[i],curr[j]);
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>>result;
        permute(0 , nums , result);
        return result;
    }
};
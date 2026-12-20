class Solution {
public:
    void solve(int index, vector<vector<int>>& ans,vector<int>& curr,vector<int>& nums){
        ans.push_back(curr);
        for(int i=index;i<nums.size();i++){
            if(i>index && nums[i]==nums[i-1]){
                continue;
            }
            curr.push_back(nums[i]);
            solve(i+1,ans,curr,nums);
            curr.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        vector<int> curr;
        solve(0,ans,curr,nums);
        return ans;
    }
};
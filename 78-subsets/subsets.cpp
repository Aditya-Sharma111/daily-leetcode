class Solution {
public:
    void solve(int index,vector<int>& arr,vector<int> &sb,vector<vector<int>> &ans){
        if(index==arr.size()){
            ans.push_back(sb);
            return;
        }
        sb.push_back(arr[index]);
        solve(index+1,arr,sb,ans);
        sb.pop_back();
        solve(index+1,arr,sb,ans);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> sb;
        solve(0,nums,sb,ans);
        return ans;
        
    }
};
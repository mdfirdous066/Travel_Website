class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        solve(0,nums,ans,temp,nums.size());
        return ans;
    }
    void solve(int index,vector<int>& nums,vector<vector<int>>& ans,vector<int> &temp,int n){
        if(index == n){
            ans.push_back(temp);
            return;
        }
        //take
        temp.push_back(nums[index]);
        solve(index +1,nums,ans,temp,n);
        temp.pop_back();

        //ntake
        solve(index+1,nums,ans,temp,n);
    }
};

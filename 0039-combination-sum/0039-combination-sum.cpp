class Solution {
public:
    void solve(vector<int>&candidates,int&target,int idx, int&sum,vector<int>&temp,vector<vector<int>>&ans){
        //base case
        if(idx==candidates.size()){
            if(sum==target){
                ans.push_back(temp);
            }
            return;
        }
        solve(candidates, target, idx+1, sum, temp, ans);
        if(candidates[idx]+sum<=target){
            temp.push_back(candidates[idx]);
            sum +=candidates[idx];
            solve(candidates, target, idx, sum, temp, ans);
            temp.pop_back();
            sum -= candidates[idx];
        }
        return;
        
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
            vector<vector<int>>ans;
            vector<int>temp;
            int idx = 0;
            int sum =0;
            solve(candidates, target, idx, sum, temp, ans);

            return ans;
    }
};
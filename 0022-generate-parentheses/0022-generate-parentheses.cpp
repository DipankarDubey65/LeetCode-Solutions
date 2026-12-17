class Solution {
public:
    void fun(int open, int close, int n, string&temp, vector<string>&ans){
        //base case
        if(close==n && open==n){
            ans.push_back(temp);
            return;
        }
        if(open<n){
        temp.push_back('(');
        fun(open+1,close,n,temp,ans);
        temp.pop_back();
        }
        if(open>close){
        temp.push_back(')');
        fun(open,close+1,n,temp,ans);
        temp.pop_back();
        }
        return;   
    }
    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        string  temp = "";
        int open = 0;
        int close = 0;
        fun(open,close,n,temp,ans);
    return ans;
    
    }
};
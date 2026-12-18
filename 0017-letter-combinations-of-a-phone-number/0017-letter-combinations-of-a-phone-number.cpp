class Solution {
public:
    void solve(string&digits,string&temp,vector<string>&ans,unordered_map<char,string>&f,int s){
        // base case
        if(s==digits.size()){
            ans.push_back(temp);
            return;
        }
        char d = digits[s];
        string letter = f[d];
        for(int i=0;i<letter.size();i++){
            temp.push_back(letter[i]);
            solve(digits,temp,ans,f,s+1);
            temp.pop_back();
        }
        return;
    }

    vector<string> letterCombinations(string digits) {
        unordered_map<char,string>f;
        f['2'] = "abc";
        f['3'] = "def";
        f['4'] = "ghi";
        f['5'] = "jkl";
        f['6'] = "mno";
        f['7'] = "pqrs";
        f['8'] = "tuv";
        f['9'] = "wxyz";

        vector<string>ans;
        string temp = "";
        int s =0;        
        solve(digits,temp,ans,f,s);

        return ans;

    }
};
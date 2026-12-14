class Solution {
public:
   string case_1(string s){
        int j = s.size()-1;
        int i = 0;
        while(i<=j){
            if(isalpha(s[i]) && isalpha(s[j])){
                swap(s[i],s[j]);
                i++;
                j--;
            }
            else if(!isalpha(s[i])){
                i++;
            }
            else if(!isalpha(s[j])){
                j--;
            }
            
        }
        return s;
    }
    string reverseOnlyLetters(string s) {
        string ans = case_1(s);
        return ans;
       
       /*
        int l =0;
        int h= s.size()-1;
        while(l<=h){
         if(isalpha(s[l]) && isalpha(s[h])){

            swap(s[l],s[h]);
            l++;
            h--;
         }
         else if(!isalpha(s[l])){
            l++;
              
         }
         else{
            h--;
         }
        }
         return s;
         */
    }
};
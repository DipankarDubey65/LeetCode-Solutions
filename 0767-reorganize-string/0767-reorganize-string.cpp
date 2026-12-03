class Solution {
public:
    string reorganizeString(string s) {
        priority_queue<pair<int,char>>pq;
        unordered_map<char,int>mp;
        string res = "";
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
       for(auto i:mp){
         pq.push({i.second,i.first});
       }
       int seat=0;
       while(!pq.empty()){
        pair<int,char>p1;
        p1 = pq.top();
        pq.pop();
        if(res.size()==0 || res[seat-1] != p1.second){
            res.push_back(p1.second);
            p1.first--;
            seat++;
            if(p1.first>0){
                pq.push(p1);
            }
            
        }
        else{
            if(pq.empty()){
                return "";
            }
            pair<int,char>p2;
            p2 = pq.top();
            pq.pop();
            res.push_back(p2.second);
            seat++;
            p2.first--;
            if(p2.first>0){
                pq.push(p2);
            }
            pq.push(p1);

        }

       }
       return res;

    }
};
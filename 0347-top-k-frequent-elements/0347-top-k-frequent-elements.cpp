class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
       unordered_map<int,int>mp;
       vector<int>ans;
       for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
       } 
       priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
         auto mid = mp.begin();
       for(auto i=0; i<k && mid != mp.end();i++){
           mid++;
       }
       for(auto it = mp.begin(); it!=mid;it++){
         pq.push({it->second,it->first});
       }
       for(auto it =mid; it != mp.end();it++){
         pair<int,int>st;
         st = pq.top();

         if(it->second>st.first){
            pq.pop();
            pq.push({it->second,it->first});   
         }
         
       }
       int pn = pq.size();
       while(pn--){
        pair<int,int>st;
        st = pq.top();
         ans.push_back(st.second);
         pq.pop();
        
       }
      
        return ans;

    }
};
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int,int>map;
        for(int i=0;i<nums.size();i++){
            map[nums[i]]= map[nums[i]]+1;
        }
        unordered_map<int,int>:: iterator it = map.begin();
        int ans =0;
        while(it != map.end()){
            int v = it ->second;
            if(v==1){
                ans = it->first;
                break;
            }
            it++;
        }
        return ans;
    }
};
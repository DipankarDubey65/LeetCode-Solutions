class Solution {
public:
 int canMakeBouquetDays(vector<int>& bloomDay, int m, int k,int day){
    int counter = 0;
    for(int i=0;i<bloomDay.size();i++){
        if(bloomDay[i]<=day){
            counter++;
        }
        if(counter==k){
            m--;
            counter = 0;
            if(m==0){
                break;

            }
        }
        if(bloomDay[i]>day){
            counter =0;

        }
    }
    return m==0;
 }
    int minDays(vector<int>& bloomDay, int m, int k) {
        long long int multi= (long long int)m* (long long int)k;
        if(bloomDay.size()<multi) return -1;

      int  s= *min_element(bloomDay.begin(),bloomDay.end());
       int e= *max_element(bloomDay.begin(),bloomDay.end());
       int ans = -1;
       while(s<=e){
       long long int mid=s+((e-s)>>1);
        int day=mid;
        if(canMakeBouquetDays(bloomDay,m,k,day)){
            ans = mid;
            e = mid-1;
        }
        else{
            s=mid+1;
        }

       }
       return ans;
        
    }
};
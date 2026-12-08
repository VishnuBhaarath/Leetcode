class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long int> psum;
        psum.push_back(nums[0]);
        vector<int> v1;
        int ans=-1;
        int idx=-1;
        long long int prev=nums[0];
        for(int i=1;i<nums.size();i++){
            prev+=nums[i];
            psum.push_back(prev);
        }
      
        for(int i=0;i<n;i++){
            long long val1=psum[i]/(i+1);
            long long val2=0;
            if(n-i-1!=0){
            val2=(psum[n-1]-psum[i])/(n-i-1);}
        
          
            long long int temp=abs(val1-val2);
            if(ans==-1){
                ans=temp;
                idx=i;
            }
            else{
                if(temp<ans){
                    ans=temp;
                    idx=i;
                }
            }
        }
        return idx;
    }
};
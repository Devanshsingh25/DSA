class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        
       int count = 0;
       int maxi =INT_MIN;
       int n = nums.size();
       
       for(int i =0;i<n;i++){
        count+=nums[i];
        maxi = max(maxi,count);
        if(count<0){
            count =0;
        }
       
       } 

       return maxi;
    }
};
class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
       sort(nums.begin(),nums.end());
       int n  = nums.size();
       vector<int>res;
       int count = 1;
       if(n==1){
           return nums;
       }

       if(n==2){
          if(nums[0]==nums[1])return {nums[0]};
          else return nums;
       }
       for(int i =1;i<n;i++){
           if(nums[i-1]==nums[i]){
            count++;
           }
           else{
            count =1;
           }
           if(count>n/3){
            if(find(res.begin(),res.end(),nums[i])==res.end()){
                res.push_back(nums[i]);
            }
           }
       }

       return res;
    }
};